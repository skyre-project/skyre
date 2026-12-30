// name: BGSQuestAliasTarget::Init  // src: GUESS (confidence: low) (fills a 5-slot struct from args, then swaps refcounted singleton into slot 1; caller is ResolveAlias)
// Initializes a 5-qword struct and assigns the lazily-created refcounted singleton DAT_1431e0778.
#include "types/NiRefObject.h"
#include "types/MemoryManager.h"
#include "types/TESObjectREFR.h"
#include "types/Struct_1402dd7d0.h"
#include "types/TESQuest.h"
#include "types/BGSLocAlias.h"
#include "types/TESForm.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MemoryManager;

namespace {
// Struct_1403dde90_singleton: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1403dde90_singleton {
    unsigned char _pad_0[0x28];
    int unk28;  // 28
};
static_assert(sizeof(Struct_1403dde90_singleton) == 0x2C, "Struct_1403dde90_singleton layout");
}

// Opaque_1403dde90_field2Init: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403dde90_field2Init;

// Opaque_1403dde90_field3Init: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1403dde90_field3Init;

namespace {
// Struct_1403dde90_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1403dde90_self {
    void* alias;                        // 00  src: GUESS (medium)
    void* testRef;                        // 08  src: GUESS (medium)
    void* unk10;                        // 10
    void* unk18;                        // 18
    void* quest;                        // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_1403dde90_self) == 0x28, "Struct_1403dde90_self layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" char* DAT_1431e0778;
extern "C" void* DAT_1431df268;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;

extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" TESObjectREFR* TESObjectREFR_ctor(void* self, void* param_2, void* param_3, void* param_4);  // 1402dd7d0

namespace {
struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(0) {}
    __forceinline ~RefPtr() {
        if (p) {
            volatile long* rc = (volatile long*)(p + 0x20);
            if (((_InterlockedExchangeAdd(rc + 2, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

struct AllocObj {
    char pad[0xA0];
    static void* operator new(size_t sz) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}
};
}  // namespace

// The function fills slots of the 5-entry array and keeps slot 1 pointing at the singleton.
extern "C" void* sub_1403dde90(Struct_1403dde90_self* self /* src: GUESS (medium) */, BGSLocAlias* field0Init /* src: GUESS (low) */, TESQuest* field4Init /* src: GUESS (low) */, Opaque_1403dde90_field2Init* field2Init /* src: GUESS (low) */, Opaque_1403dde90_field3Init* field3Init /* src: GUESS (low) */) {
    self->alias = field0Init;
    RefPtr memberGuard;
    self->testRef = 0;
    self->unk10 = field2Init;
    self->unk18 = field3Init;
    self->quest = field4Init;

    RefPtr localGuard;
    unsigned* tlsSlot = &core1_tlsAllocTag;
    unsigned oldTag = *tlsSlot;
    *tlsSlot = 0x5A;

    TESObjectREFR* instance = (TESObjectREFR*)TESQuest_pLocationsTestCharacter;  // src: GUESS (low)
    if (!instance) {
        // Singleton not created yet: allocate and construct it.
        Struct_1402dd7d0* mem = (Struct_1402dd7d0*)(AllocObj::operator new(0xA0));  // src: GUESS (medium)
        TESObjectREFR* singleton = 0;  // src: GUESS (medium)
        if (mem)
            singleton = TESObjectREFR_ctor(mem, 0, 0, 0);

        TESObjectREFR* current = (TESObjectREFR*)TESQuest_pLocationsTestCharacter;  // src: GUESS (medium) [retyped current -> TESObjectREFR: GUESS (confidence: medium), read off the code]
        if ((char*)current != (char*)singleton) {
            TESObjectREFR* previous = current;  // src: GUESS (medium)
            if (singleton)
                _InterlockedIncrement((volatile long*)&*(int*)&singleton->_refCount);
            current = singleton;
            TESQuest_pLocationsTestCharacter = (char*)singleton;
            if (previous) {
                // Release the previous singleton reference.
                volatile long* refCount = (volatile long*)&static_cast<BSHandleRefObject&>(*previous);  // src: GUESS (medium)
                if (((_InterlockedExchangeAdd(refCount + 2, -1) - 1) & 0x3FF) == 0) {
                    ((NiRefObject*)refCount)->DeleteThis();
                }
                current = (TESObjectREFR*)TESQuest_pLocationsTestCharacter;
            }
        }
        ((TESForm*)current)->SetTemporary();
        TESObjectREFR* singletonObj = (TESObjectREFR*)TESQuest_pLocationsTestCharacter;  // src: GUESS (medium)
        singletonObj->SetObjectReference((TESBoundObject*)pXMarker);
        instance = (TESObjectREFR*)TESQuest_pLocationsTestCharacter;
        if (!instance)
            goto skip_inc;
    }
    _InterlockedIncrement((volatile long*)&instance->_refCount);
skip_inc:
    localGuard.p = (char*)instance;
    *tlsSlot = oldTag;

    TESObjectREFR* prevInstance = (TESObjectREFR*)self->testRef;  // src: GUESS (medium)
    if (prevInstance != instance) {
        if (instance)
            _InterlockedIncrement((volatile long*)&instance->_refCount);
        self->testRef = instance;
        if (prevInstance) {
            // Release the reference previously held in slot 1.
            volatile long* refCount = (volatile long*)&static_cast<BSHandleRefObject&>(*prevInstance);  // src: GUESS (medium)
            if (((_InterlockedExchangeAdd(refCount + 2, -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)refCount)->DeleteThis();
            }
        }
    }

    return self;
}
