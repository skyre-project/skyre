// name: BSFaceGenDB::TRI::TriData::Release  // src: GUESS (confidence: high) (drops a reference; the last frees morph data, morph lists and file name of the 0x60-byte object)
// sub_14042f0b0 -- release a 0x60-byte refcounted object: on last ref drop the held interface at +0x58,
// destroy the sub-objects at +0x10 and +8, and free it.
#include "types/BSResourceEntryRecord.h"
#include "types/NiRefObject.h"
#include "mem_tag_ref20_rwlock_guards.h"

namespace {
// Struct_14042f0b0_obj: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14042f0b0_obj {
    unsigned char _pad_0[0x8];
    unsigned char fileName[0x8];           // 08  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char unk10[0x8];           // 10  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14042f0b0_obj) == 0x18, "Struct_14042f0b0_obj layout");
}
extern "C" void sub_14042b2e0(void*);
extern "C" void BSFixedString_Release(void*);  // 140eb1100
extern "C" void operator_delete_sized(void*, unsigned long long);  // 1415a743c
extern "C" void sub_14042f0b0(BSResourceEntryRecord* obj /* src: GUESS (high) */) {
    if (obj == 0) return;
    if (_InterlockedExchangeAdd((long*)obj, -1) == 1) {
        NiRefObject* iface = (NiRefObject*)obj->owner;  // src: GUESS (medium) held interface at +0x58
        if (iface != 0) {
            obj->owner = 0;
            if (_InterlockedExchangeAdd((long*)&iface->_refCount, -1) == 1) iface->DeleteThis();
        }
        {
            SlotRel g = {(char**)&obj->owner};
        }
        sub_14042b2e0(((Struct_14042f0b0_obj*)obj)->unk10);
        BSFixedString_Release(((Struct_14042f0b0_obj*)obj)->fileName);
        operator_delete_sized(obj, 0x60);
    }
}
