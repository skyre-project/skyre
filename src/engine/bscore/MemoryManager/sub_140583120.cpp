// name: ObjectRegistry_FindOrAddById  // src: GUESS (confidence: low) (scans global list for matching id at +0x10, then updates found entry or adds new one; releases contr)
// Looks up obj->id in global list, calls found-or-add helper, releases a1[1] control block, returns flag.
#include <intrin.h>
#include <string.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140583120_obj: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140583120_obj {
    unsigned char _pad_0[0x8];
    void* name;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    unsigned int resultCode;  // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x8];
    unsigned int contentId;  // 24  src: GUESS (medium)
    unsigned char _pad_28[0x10];
    unsigned char unk38[0x1];  // 38 only its address is used: extent unknown
};
static_assert(sizeof(Struct_140583120_obj) == 0x40, "Struct_140583120_obj layout");
}

extern "C" bool BSPlatform_IsErrorResult(int);  // 140591b80
extern "C" void BSPlatform_NotifyUserContentEvent(unsigned int, void*, unsigned int, bool);  // 140587640
extern "C" void sub_1405838b0(void*, const char*, void*);
extern "C" void* DAT_143210e40;
extern "C" void* DAT_143210e48;
extern "C" char DAT_141b58020[];

namespace {
struct CtrlRelease {
    void** a;  // src: GUESS (medium) (control-block holder passed in)
    ~CtrlRelease() {
        char* c = (char*)a[1];  // src: GUESS (medium) (control block pointer)
        if (c) {
            if (_InterlockedExchangeAdd((volatile long*)(c + 8), -1) == 1) {
                (*(void (**)(void*))(*(char**)c))(c);
                if (_InterlockedExchangeAdd((volatile long*)(c + 0xc), -1) == 1)
                    (*(void (**)(void*))((*(char**)c) + 8))(c);
            }
        }
    }
};
}

extern "C" bool sub_140583120(void** ctrlHandle /* src: GUESS (high) */) {
    CtrlRelease g;  // src: GUESS (medium) (scope guard releasing the control block)
    g.a = ctrlHandle;
    Struct_140583120_obj* obj = (Struct_140583120_obj*)*ctrlHandle;  // src: GUESS (medium) (object pointer from handle)
    bool result = BSPlatform_IsErrorResult(obj->resultCode) == 0;  // src: GUESS (medium)
    if (obj->resultCode == 0x1D)
        result = true;
    unsigned int id = obj->contentId;  // src: GUESS (medium) (lookup key)
    void** cur = (void**)g_StaticVector_Destroy_vector;  // src: GUESS (medium) (iterator over global list)
    void** end = (void**)g_ClearDeferredDeleteQueue_ptr;  // src: GUESS (medium) (end of global list)
    bool found = false;  // src: GUESS (medium) (set when a matching id is seen)
    if (cur != end) {
        do {
            if (*(unsigned int*)((char*)*cur + 0x10) == id) {
                found = true;
                break;
            }
            ++cur;
        } while (cur != end);
    }
    if (found) {
        const char* nm = (const char*)obj->name;  // src: GUESS (medium) (name string)
        if (!nm) nm = str_Empty_19;
        sub_1405838b0(*cur, nm, &obj->unk38);
    } else {
        BSPlatform_NotifyUserContentEvent(0x32, &obj->unk38, id, true);
    }
    return result;
}
