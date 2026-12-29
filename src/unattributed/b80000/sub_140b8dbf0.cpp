// name: hkpMoppObbVirtualMachine::queryAabb_OnStack  // src: GUESS (confidence: high) (makes the virtual machine on the stack and runs queryAabb)
#include "types/hkpMoppCode.h"
#include <windows.h>
#include <stdint.h>

extern "C" long long hkpMoppObbVirtualMachine_queryAabb(void* out, hkpMoppCode* code, long long box, long long primitivesOut);  // 140b92300

extern "C" long long sub_140b8dbf0(hkpMoppCode* ctx /* src: GUESS (low) */, long long box /* src: GUESS (low) */, long long primitivesOut /* src: GUESS (low) */) {  // src: GUESS (confidence: low) (read off the code: ctx -> hkpMoppCode)
    char buf[88];  // src: GUESS (medium) output buffer passed to callee
    return hkpMoppObbVirtualMachine_queryAabb(buf, ctx, box, primitivesOut);
}
