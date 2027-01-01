// name: ReleaseTaggedPayload  // src: GUESS (confidence: low) (switches on a tag at payload+0x18, drops a refcount block for tags 0x4B/0x31/2, otherwise builds a n)
#include "types/Struct_140593320.h"
#include "msvc_shared_ptr.h"
#include <intrin.h>
// sub_1405a8d30: type-tag dispatch; release refcounted payload (tags 0x4B/0x31/2) or build a name temp (tag 0), then call sub_140575800.
#include <windows.h>
#include "global_names.h"  // global names

extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, const void* b);  // 14125ac30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" void* sub_140589030(void* self, unsigned char x);
extern "C" long long ReleaseSharedControlBlock_75800(void* self);
extern "C" char DAT_141b58020[];

namespace {
struct Tmp {
    char d[0x30];
    __forceinline Tmp(const char* s) { BSPlatform_ContentId_ContentId_FromPath(this, s); }
    __forceinline ~Tmp() { BSPlatform_ContentId_dtor(this); }
};
}

extern "C" char sub_1405a8d30(msvc::SharedPointer* self /* src: GUESS (medium) */) {
    Struct_140593320* payload = (*(Struct_140593320**)&self->object);  // src: GUESS (low) first field is a record pointer
    int tag = payload->resultCode;  // src: GUESS (medium) tag at +0x18 selects the case
    if (tag == 0x4B || tag == 0x31 || tag == 2) {
        // drop one strong ref; last strong ref releases the object, last weak ref frees the block
        volatile long* refBlock = (volatile long*)(*(void**)&self->count);  // src: GUESS (medium) refcount block, counters at +8/+12
        if (refBlock) {
            if (_InterlockedExchangeAdd(refBlock + 2, -1) == 1) {
                (*(void (**)(void*))(*(char**)refBlock))((void*)refBlock);
                if (_InterlockedExchangeAdd(refBlock + 3, -1) == 1)
                    (*(void (**)(void*))(*(char**)refBlock + 8))((void*)refBlock);
            }
        }
        return 0;
    }
    if (!tag) {
        const char* name = str_Empty_19;  // src: GUESS (medium) default name when none is stored
        if (payload->contentName)
            name = (const char*)payload->contentName;
        Tmp nameTmp(name);  // src: GUESS (medium) temporary name wrapper
        sub_140589030(&nameTmp, 0);
    }
    ReleaseSharedControlBlock_75800(self);
    return 1;
}
