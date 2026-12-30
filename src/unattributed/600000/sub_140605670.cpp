// name: DownloadAll::DownloadAll  // src: GUESS (confidence: medium) (clears the object, keeps it as the instance and sets empty callbacks)
// sub_140605670: init global/object fields, construct member at +0xa8, call sub_140605bc0 with stack scratch; returns a1.
#include "types/Struct_140605670.h"
#include "skd_ints.h"
#include "global_names.h"  // global names

namespace {
// Struct_140605670_member: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140605670_member {
    unsigned char _pad_0[0x10];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140605670_member) == 0x18, "Struct_140605670_member layout");
}
extern "C" char* BSTArrayBase_ctor(void* a /* src: GUESS (low) */);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a /* src: GUESS (low) */);  // 140ce0cb0
extern "C" long long DownloadAll_SetCallbacks(void* a /* src: GUESS (low) */, void* b /* src: GUESS (low) */, void* c /* src: GUESS (low) */);  // 140605bc0
extern "C" long long DAT_143220818;

extern "C" Struct_140605670* sub_140605670(Struct_140605670* self /* src: GUESS (high) */) {
    struct Frame {
        char scratchA[56];  // src: GUESS (medium) stack buffer passed to sub_140605bc0
        s64 fieldA;  // src: GUESS (low) zeroed before the call
        char scratchB[56];  // src: GUESS (medium) stack buffer passed to sub_140605bc0
        s64 fieldB;  // src: GUESS (low) zeroed before the call
    };
    try {
        Frame f;  // src: GUESS (low) local frame for the scratch buffers
        g_pDownloadAll = (long long)self;
        self->finishedCallback = nullptr;
        self->itemCallback = nullptr;
        self->unkA0 = 0;
        Struct_140605670_member* member = (Struct_140605670_member*)&self->unkA8[0];  // src: GUESS (medium) sub-object at +0xa8
        BSTArrayHeapAllocator_ctor(member);
        BSTArrayBase_ctor(&member->count);
        f.fieldA = 0;
        f.fieldB = 0;
        DownloadAll_SetCallbacks(self, f.scratchB, f.scratchA);  // src: GUESS (low)
        return self;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
