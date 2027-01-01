// name: BSPlatform::ProcessRecordSlot  // src: GUESS (confidence: low) (switches on record type, releases refcounted slot[1], falls back to default name, then calls sub_140)
// sub_1405a8c60: string-guarded dispatch on a[0]->type; refcount release path when type is 0x4B/0x31/2, else sub_140589030 on a temp string.
#include "types/Struct_140593320.h"
#include "msvc_shared_ptr.h"
#include <intrin.h>
#include "global_names.h"  // global names
extern "C" void* BSPlatform_ContentId_ContentId_FromPath(void* self, const void* b);  // 14125ac30
extern "C" void BSPlatform_ContentId_dtor(void* self);  // 14125ad10
extern "C" long long ReleaseSharedControlBlock_75800(void* self);
extern "C" void* sub_140589030(void* self, unsigned char b);
extern "C" char DAT_141b58020[];

namespace {
struct StrGuard48 {
    char buf[48];
    StrGuard48(const char* s) { BSPlatform_ContentId_ContentId_FromPath(this, s); }
    ~StrGuard48() { BSPlatform_ContentId_dtor(this); }
};
}

extern "C" char sub_1405a8c60(msvc::SharedPointer* slot /* src: GUESS (medium) */) {
    Struct_140593320* rec = (*(Struct_140593320**)&slot->object);  // src: GUESS (medium)
    int type = rec->resultCode;  // src: GUESS (medium)
    if (type == 0x4B || type == 0x31 || type == 2) {
        // refcount release of the object in slot[1]
        volatile long* refObj = (volatile long*)(*(void**)&slot->count);  // src: GUESS (medium)
        if (refObj) {
            if (!_InterlockedDecrement(refObj + 2)) {
                (*(void (**)(void*))(*(char**)refObj))((void*)refObj);
                if (_InterlockedExchangeAdd(refObj + 3, 0xFFFFFFFF) == 1)
                    (*(void (**)(void*))(*(char**)refObj + 8))((void*)refObj);
            }
        }
        return 0;
    }
    if (!type) {
        // fall back to the default name string when the record has none
        const char* name = str_Empty_19;  // src: GUESS (medium)
        if (rec->contentName)
            name = (const char*)rec->contentName;
        StrGuard48 guard(name);  // src: GUESS (low)
        sub_140589030(&guard, true);
    }
    ReleaseSharedControlBlock_75800(slot);
    return 1;
}
