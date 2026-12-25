// name: Papyrus_Game_RequestModel  // src: EXE (Papyrus native registration "Game"."RequestModel")
// sub_140a25480: builds a 3-dword config block, calls sub_140fc8e80 with a handle out-param, then releases the handle via sub_14019adc0.
#include "types/BSScript__Internal__VirtualMachine.h"
#include <windows.h>

extern "C" int BSModelDB_Request(const char* name, void* a, void* b, unsigned c);  // 140fc8e80
extern "C" void NiPointer_Release_9adc0(void* p);  // 14019adc0

namespace {
struct HandleGuard {
    long long v;
    HandleGuard() : v(0) {}
    ~HandleGuard() { NiPointer_Release_9adc0(&v); }
};
}

extern "C" void sub_140a25480(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, long long arg1 /* src: GUESS (low) */, long long arg2 /* src: GUESS (low) */, char** nameSlot /* src: GUESS (medium) */) {
    unsigned config[3];  // three dwords passed by pointer to the callee (src: GUESS (low))
    config[0] = 0;
    config[1] = 3;
    config[2] = 0x1010001;
    HandleGuard handle;  // RAII: releases the out-handle on scope exit (src: GUESS (low))
    BSModelDB_Request(*nameSlot, &handle.v, config, 1u);  // src: GUESS (low)
}
