// handle_result_pointer.h -- local smart pointer that receives the object of a handle (NiPointer<TESObjectREFR> in the original).
// The object's reference count sits in its BSHandleRefObject base at 0x20.
// (our file, GPL-3.0-or-later)
#pragma once
#include <intrin.h>
#include "types/BSHandleRefObject.h"

namespace {
struct HandleResultPointer {
    char* object;

    __forceinline HandleResultPointer() : object(nullptr) {}
    // noexcept: the original ends the program if the release throws.
    __forceinline ~HandleResultPointer() {
        if (object) {
            char* counted = object + 0x20;
            long left = _InterlockedExchangeAdd((volatile long*)(counted + 8), -1) - 1;
            if ((left & 0x3ff) == 0)
                ((void (*)(void*))(*(const BSHandleRefObject_vtbl**)counted)->DeleteThis)(counted);
        }
    }
};
}
