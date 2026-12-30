// name: BSResource::EntryPtr::Release  // src: GUESS (confidence: medium) (locks self+8, decrements refcount at obj+0xC via CAS, and calls the destroy path on last release)
#include <intrin.h>
// sub_14042b3b0: call sub_140eb1100(this+8) (BSFixedString::Release), then lock-protected refcount decrement on *this; tail-calls sub_14042ee60 on last release.
#include <windows.h>

namespace {
// Struct_14042b3b0_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042b3b0_manager {
    unsigned char _pad_0[0x1F8];
    unsigned char releaseQueue[0x30];         // 1F8  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int releasedCount;                // 228  src: GUESS (low)
};
static_assert(sizeof(Struct_14042b3b0_manager) == 0x22C, "Struct_14042b3b0_manager layout");
}

struct BSStringPool__Entry;
#include "types/_nested.h"
#include "global_names.h"  // global names
namespace {
// Struct_14042b3b0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14042b3b0_obj {
    unsigned char _pad_0[0xC];
    unsigned int flags;  // 0C  src: GUESS (medium)
};
static_assert(sizeof(Struct_14042b3b0_obj) == 0x10, "Struct_14042b3b0_obj layout");
}

extern "C" void BSResource_EntryQueue_Push_2ee60(void* base, void* entry, unsigned int slotSelector);  // 14042ee60
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char* DAT_1431e1180;

extern "C" __int64 sub_14042b3b0(__int64* self /* src: GUESS (medium) */) {
    // self+8 is passed to the release helper before the refcount is touched
    unsigned long long lockRet = ((unsigned long long (*)(char*))BSFixedString_Release)((char*)(self + 1));  // src: GUESS (low) helper return value, passed through on the no-object path
    Struct_14042b3b0_obj* obj = (Struct_14042b3b0_obj*)self[0];  // src: GUESS (medium) object whose refcount sits at +0xC
    if (obj) {
        Struct_14042b3b0_manager* manager = (Struct_14042b3b0_manager*)g_BSResource_EntryDB_BSFaceGenDB_pInstance;  // src: GUESS (low) global base used for the release path
        unsigned int cur = obj->flags;  // src: GUESS (low)
        unsigned int prev;  // src: GUESS (medium) value seen before each CAS attempt
        do {
            for (;;) {
                prev = cur;
                if (cur == 0x30000001) break;
                cur = _InterlockedCompareExchange((volatile long*)&obj->flags, cur - 1, cur);
                if (cur == prev) return cur;
            }
            cur = _InterlockedCompareExchange((volatile long*)&obj->flags, 0x40000000, 0x30000001);
        } while (cur != 0x30000001);
        // last reference released: hand off to the destroy path
        return ((__int64 (*)(char*, char*, unsigned int))BSResource_EntryQueue_Push_2ee60)(
            (char*)&manager->releaseQueue, (char*)obj, manager->releasedCount + 1);
    }
    return lockRet;
}
