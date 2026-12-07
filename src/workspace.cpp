// Among Us Mod Menu
// v1.3.7 build 9eee8ecf
#include <windows.h>
#include <string>
#include <vector>
#include <thread>
#include <chrono>
#include <fstream>

namespace app {
  constexpr const char* NAME = "Among Us Mod Menu";
  constexpr const char* VERSION = "v1.3.7";
  constexpr const char* BUILD = "9eee8ecf";
  bool running = false;
  int ticks = 0;

  void log(const std::string& m) {
    OutputDebugStringA((std::string(NAME) + ": " + m + "\n").c_str());
  }

  bool init() {
    log("init");
    running = true;
    return true;
  }

  void shutdown() {
    running = false;
    log("shutdown");
  }

  void pulse() {
    if (!running) return;
    ++ticks;
    if (ticks % 32 == 0) log("heartbeat");
  }
}

int main() {
  if (!app::init()) return 1;
  for (int i = 0; i < 12; ++i) {
    app::pulse();
    std::this_thread::sleep_for(std::chrono::milliseconds(8));
  }
  app::shutdown();
  return 0;
}
