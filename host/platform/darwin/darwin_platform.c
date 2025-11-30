#include "darwin_platform.h"
#include <stdio.h>

/*
  Minimal macOS (darwin) platform stubs for LookingGlass host.

  TODO (future work):
  - Implement low-latency capture using IOSurface/Metal or CGDisplayStream.
  - Implement input injection via hypervisor input channel or IOHID / CGEvent depending on target.
  - Add CoreAudio capture/playback for audio support.
  - Add privacy/entitlements notes and code signing docs for macOS event injection if needed.
*/

int lg_platform_darwin_init(void) {
    // TODO: initialize capture and input backends
    fprintf(stderr, "[darwin] init: TODO - initialize macOS capture and input backends\n");
    return 0;
}

void lg_platform_darwin_shutdown(void) {
    // TODO: cleanup
    fprintf(stderr, "[darwin] shutdown: TODO - cleanup resources\n");
}

int lg_platform_darwin_poll_events(int timeout_ms) {
    // TODO: poll platform events (e.g., timers, device notifications)
    (void)timeout_ms;
    return 0;
}

int lg_platform_darwin_capture_frame(void) {
    // TODO: implement capture path (IOSurface/Metal or CGDisplayStream)
    fprintf(stderr, "[darwin] capture_frame: TODO - capture frame\n");
    return 0;
}

int lg_platform_darwin_submit_frame(void) {
    // TODO: hand captured frame into host pipeline
    fprintf(stderr, "[darwin] submit_frame: TODO - submit captured frame\n");
    return 0;
}

int lg_platform_darwin_inject_pointer(int32_t x, int32_t y, uint32_t button_mask) {
    // TODO: inject pointer. Prefer injecting to VM hypervisor input channel if possible.
    (void)x; (void)y; (void)button_mask;
    fprintf(stderr, "[darwin] inject_pointer: TODO - inject pointer (%d,%d) buttons=%u\n", x, y, button_mask);
    return 0;
}

int lg_platform_darwin_inject_key(uint32_t keycode, bool down) {
    // TODO: inject key event
    (void)keycode; (void)down;
    fprintf(stderr, "[darwin] inject_key: TODO - inject key %u %s\n", keycode, down ? "down" : "up");
    return 0;
}