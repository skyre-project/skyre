// name: hkpMoppObbVirtualMachine::queryAabb_OnStack  // src: GUESS (confidence: high) (makes the virtual machine on the stack and runs queryAabb)
#include "types/hkpMoppCode.h"
#include <windows.h>
#include <stdint.h>

extern "C" long long hkpMoppObbVirtualMachine_queryAabb(void* out, hkpMoppCode* a1, long long a2, long long a3);  // 140b92300

extern "C" long long sub_140b8dbf0(hkpMoppCode* ctx /* src: GUESS (low) */, long long arg1 /* src: GUESS (low) */, long long arg2 /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: ctx -> hkpMoppCode)
    char buf[88];  // src: GUESS (medium) output buffer passed to callee
    return hkpMoppObbVirtualMachine_queryAabb(buf, ctx, arg1, arg2);
}
