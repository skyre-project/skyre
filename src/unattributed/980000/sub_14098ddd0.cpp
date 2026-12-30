// name: StartLoadingScreenFadeIn  // src: GUESS (confidence: high) (fills FaderData with fade seconds, done callback, minimum time, black and remainVisible; doors, load game and fast travel use it)
// sub_14098ddd0: build record from global pool, set fields, swap refcounted ptr, tail-call sub_14098ee00
#include "polymorphic_object.h"
#include "types/IUIMessageData.h"
#include <windows.h>
#include <intrin.h>
#include "types/InterfaceStrings.h"
#include "global_names.h"  // global names
struct IUIMessageData;

namespace {
// Struct_14098ddd0_refcounted: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098ddd0_refcounted {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14098ddd0_refcounted) == 0x10, "Struct_14098ddd0_refcounted layout");
}

namespace {
// Struct_14098ddd0_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14098ddd0_rec {
    unsigned char _pad_0[0x10];
    void* refcounted;                        // 10  src: GUESS (low)
    unsigned char messageType;                // 18  src: GUESS (low)
    unsigned char _pad_19[0x3];
    float threshold;                        // 1C  src: GUESS (low)
    float weight;                        // 20  src: GUESS (low)
    unsigned short unk24;               // 24
    unsigned char unk26;                // 26
    unsigned char hasThreshold;                // 27  src: GUESS (low)
};
static_assert(sizeof(Struct_14098ddd0_rec) == 0x28, "Struct_14098ddd0_rec layout");
}

extern "C" InterfaceStrings* DAT_1421a05c8;  // class: InterfaceStrings (src: COMMONLIB InterfaceStrings::Singleton; layout checked against the original constructor)
extern "C" IUIMessageData* BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(void* key);  // 14062e6a0: MenuManager::GetRegisteredMenuValue
extern "C" void MenuManager_ShowFaderMenuMessage(IUIMessageData* p);  // 14098ee00: MenuManager::SendConditionalMenuMessage

extern "C" void sub_14098ddd0(float weight /* src: GUESS (low) */, Struct_14098ddd0_refcounted* refcounted /* src: GUESS (medium) */, float threshold /* src: GUESS (low) */) {
    Struct_14098ddd0_rec* rec = (Struct_14098ddd0_rec*)BSTCreateFactoryManager_BSFixedString_IUIMessageData_16_Create(&g_pInterfaceStrings->faderData);  // src: GUESS (medium)
    rec->weight = weight;
    rec->unk24 = 0x100;
    rec->unk26 = 1;
    rec->messageType = 7;
    if (refcounted) {
        // take a reference on the new holder, release the previous one
        _InterlockedIncrement((volatile long*)refcounted->refCount);
        Struct_14098ddd0_refcounted* oldPtr = (Struct_14098ddd0_refcounted*)rec->refcounted;  // src: GUESS (medium)
        if (refcounted != oldPtr) {
            _InterlockedIncrement((volatile long*)refcounted->refCount);
            rec->refcounted = refcounted;
            if (oldPtr) {
                if (_InterlockedExchangeAdd((volatile long*)oldPtr->refCount, -1) == 1)
                    ((PolymorphicObject*)oldPtr)->DeletingDtor(1);
            }
        }
        if (_InterlockedExchangeAdd((volatile long*)refcounted->refCount, -1) == 1)
            ((PolymorphicObject*)refcounted)->DeletingDtor(1);
    }
    if (threshold != 0.0f) {
        rec->threshold = threshold;
        rec->hasThreshold = 1;
    }
    MenuManager_ShowFaderMenuMessage((IUIMessageData*)rec);
}
