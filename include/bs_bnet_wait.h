// bs_bnet_wait.h -- how the game's BSPlatform::BSBethesdaPlatform waits for Bethesda.net: it starts the operation with a function that
// stores the result, then blocks until the operation is done.
// Class names src: EXE (RTTI: std::_Func_impl_no_alloc<lambda, void, BSPlatform::BNetResult, unsigned __int64>); the rest src: GUESS
// (confidence: medium) (from what the code does).
#pragma once
#include "msvc_function.h"

enum class BNetResult : unsigned {
    kPending = 2,  // the value before an answer arrives
    kUnavailable = 3,
    kDisabled = 4,
    kNotSignedIn = 5,
};

extern "C" unsigned BSPlatform_BSAsyncRequestMap_Wait(unsigned long long operation);  // 1412b2be0: blocks until the operation is done

// std::function<void(BNetResult, unsigned __int64)> around `[&result](BNetResult newResult, ...) { result = newResult; }`
struct StoreResultFunction : msvc::Function {
    struct Lambda {
        const void* vtbl;
        BNetResult* result;
    };
    __forceinline StoreResultFunction(const void* vtbl, BNetResult* result) {
        Lambda* lambda = (Lambda*)room;
        lambda->vtbl = vtbl;
        lambda->result = result;
        callable = (msvc::FunctionImplementation*)lambda;
    }
};
