// havok_timer_stamp.h -- Havok-style per-thread timer-stamp helpers shared by the bsa16 world functions.
#pragma once
#include "havok_timer.h"
#include <intrin.h>
extern "C" __declspec(dllimport) void* __stdcall TlsGetValue(unsigned long idx);
extern "C" unsigned long DAT_14325a8e0;   // timer TLS index
extern "C" unsigned long DAT_14325a844;   // stack-allocator TLS index

// push a {const char* name; u32 tsc;} stamp (16 bytes) into the current thread's timer buffer if there is room
#define TIMER_STAMP(NAME)                                                   \
  do {                                                                      \
    havok::TimerBuffer* tl_ = (havok::TimerBuffer*)TlsGetValue(DAT_14325a8e0); \
    havok::TimerMark* cur_ = tl_->position;                                 \
    if (cur_ < tl_->end) {                                                  \
      cur_->name = (const char*)(NAME);                                     \
      cur_->time = (unsigned)__rdtsc();                                     \
      tl_->position = cur_ + 1;                                             \
    }                                                                       \
  } while (0)
