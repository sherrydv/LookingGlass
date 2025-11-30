#ifndef LG_DARWIN_PLATFORM_H
#define LG_DARWIN_PLATFORM_H

#include <stdint.h>
#include <stdbool.h>

#ifdef __cplusplus
extern "C" {
#endif

// Initialize platform. Return 0 on success.
int lg_platform_darwin_init(void);

// Shutdown platform
void lg_platform_darwin_shutdown(void);

// Poll platform events (returns >0 if events processed)
int lg_platform_darwin_poll_events(int timeout_ms);

// Capture a frame (stub).
int lg_platform_darwin_capture_frame(void);

// Submit a captured frame to host pipeline (stub).
int lg_platform_darwin_submit_frame(void);

// Inject pointer event
int lg_platform_darwin_inject_pointer(int32_t x, int32_t y, uint32_t button_mask);

// Inject keyboard event; keycode and down/up flag.
int lg_platform_darwin_inject_key(uint32_t keycode, bool down);

#ifdef __cplusplus
}
#endif

#endif // LG_DARWIN_PLATFORM_H
