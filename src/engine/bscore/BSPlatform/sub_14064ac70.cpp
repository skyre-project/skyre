// name: BSPlatform::AppendUserContent  // src: GUESS (confidence: medium) (appends UserContent entries to global manager and notifies)
// Reconstruct sub_14064ac70: append UserContent array to global manager and notify
#include "types/Struct_140648d70.h"
#include "types/_nested.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_14064ac70_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14064ac70_data_el {
    unsigned char content[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char _pad_8[0x2A0];
};
static_assert(sizeof(Struct_14064ac70_data_el) == 0x2A8, "Struct_14064ac70_data_el layout");
}

namespace {
// Struct_14064ac70_slot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14064ac70_slot {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14064ac70_slot) == 0x18, "Struct_14064ac70_slot layout");
}

namespace {
struct UserContent {
    char data[0x2A8];  // src: GUESS (low)
    ~UserContent();
};
struct IAllocatorFunctor {
    void* vtbl;  // src: GUESS (low)
    void* alloc;  // src: GUESS (low)
};
}

extern "C" void* BSPlatform_BSUserContent_ctor_84ba0(void* dst, const void* src);  // 140584ba0
extern "C" void BSPlatform_BSUserContent_dtor_5d0f0(void* self);  // 14125d0f0
extern "C" unsigned int BSTArrayBase_AddUninitialized(void* size, void* alloc, unsigned int cap, unsigned int arg);  // 140ce0a20
extern "C" void BSPlatform_InitUserContentEntries(void* arr, unsigned int idx, unsigned int count, void* src);  // 14064a8d0
extern "C" void BSPlatform_InvokeCompletionCallback(void* manager /* src: GUESS (low) */, int mode /* src: GUESS (low) */);  // 1406496c0

extern "C" char* DAT_143220820;
extern "C" char vtbl_1417e16e8[];
extern "C" char vtbl_1417e1408[];

namespace {
__forceinline UserContent::~UserContent() {
    BSPlatform_BSUserContent_dtor_5d0f0(this);
}

struct AllocFunctor : IAllocatorFunctor {
    __forceinline AllocFunctor(void* a) {
        vtbl = vtbl_1417e16e8;
        alloc = a;
    }
    __forceinline ~AllocFunctor() {
        vtbl = vtbl_1417e1408;
    }
};
}

extern "C" void sub_14064ac70(void* ctx /* src: GUESS (low) */, int mode /* src: GUESS (low) */, void* reserved /* src: GUESS (low) */, clib::BSTArray<void>* contentList /* src: GUESS (medium) */) {
    (void)ctx;
    (void)reserved;
    int savedMode = mode;  // src: GUESS (low)
    Struct_140648d70* manager = (Struct_140648d70*)g_GlobalSingleton_ctor_ptr;  // src: GUESS (medium) [retyped manager -> Struct_140648d70: GUESS (confidence: low), read off the code]
    Struct_140648d70* managerCopy = manager;  // src: GUESS (low)
    if (!mode) {
        unsigned int index = 0;  // src: GUESS (medium)
        if (contentList->size > 0) {
            Struct_14064ac70_slot* slot = (Struct_14064ac70_slot*)&manager->entries;  // src: GUESS (medium)
            do {
                char tmp1[0x2A8];  // src: GUESS (low) (scratch buffer for first copy)
                UserContent* copy = (UserContent*)BSPlatform_BSUserContent_ctor_84ba0(tmp1, ((Struct_14064ac70_data_el*)contentList->data)[index].content);  // src: GUESS (medium)
                struct Guard {
                    UserContent* p;  // src: GUESS (low)
                    __forceinline ~Guard() { BSPlatform_BSUserContent_dtor_5d0f0(p); }
                } guard = {copy};  // src: GUESS (low)

                unsigned int slotIndex;  // src: GUESS (medium)
                {
                    AllocFunctor allocFn(((char*)slot));  // src: GUESS (low)
                    slotIndex = BSTArrayBase_AddUninitialized(&slot->count, &allocFn, slot->capacity, 0x80);
                }
                if (slotIndex != 0xFFFFFFFFu) {
                    char tmp2[0x2A8];  // src: GUESS (low) (scratch buffer for second copy)
                    UserContent* copy2 = (UserContent*)BSPlatform_BSUserContent_ctor_84ba0(tmp2, copy);  // src: GUESS (low)
                    BSPlatform_InitUserContentEntries(slot, slotIndex, 1u, copy2);
                }
                ++index;
            } while (index < contentList->size);
            savedMode = mode;
            manager = managerCopy;
        }
    }
    BSPlatform_InvokeCompletionCallback(manager, savedMode);
}
