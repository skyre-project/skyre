// name: TryResolveWithOutBuffers  // src: GUESS (confidence: low) (thin wrapper; builds a 0x60 out-object and 16-byte scratch, returns the callee result's first byte a)
// sub_140b8db40: forwards 4 args plus two stack out-buffers to sub_140b95510, returns (*result != 0).

// Opaque_140b8db40_arg1: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b8db40_arg1;

// Opaque_140b8db40_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b8db40_arg2;

// Opaque_140b8db40_arg3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b8db40_arg3;

// Opaque_140b8db40_arg4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140b8db40_arg4;
extern "C" unsigned char* hkpMoppEarlyExitObbVirtualMachine_queryObb(void* r1, void* r2, void* r3, void* r4, void* r5, void* r6);  // 140b95510

extern "C" bool sub_140b8db40(Opaque_140b8db40_arg1* code /* src: GUESS (low) */, Opaque_140b8db40_arg2* bvToWorld /* src: GUESS (low) */, Opaque_140b8db40_arg3* extent /* src: GUESS (low) */, Opaque_140b8db40_arg4* radius /* src: GUESS (low) */) {
    char outBuf16[16];  // src: GUESS (low) scratch out-buffer passed to callee
    alignas(8) char outObj[0x60];  // src: GUESS (medium) out-object; sub_140b95510 writes to +0x60 (retail room 0x68)
    return *(unsigned char*)hkpMoppEarlyExitObbVirtualMachine_queryObb(outObj, outBuf16, code, bvToWorld, extent, radius) != 0;
}
