// ActorMagicCaster: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/ActorMagicCaster.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with ActorMagicCaster.cpp.
#include "types/MemoryManager.h"
#include "types/MagicItem.h"
#include "types/ActorMagicCaster.h"
#include <intrin.h>
#include <stdint.h>
#include "types/NiObjectNET.h"
#include "types/FixedStrings.h"
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

// Opaque_1405c1e50_animGraphChannels__p: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1405c1e50_animGraphChannels__p;
namespace {
struct IAllocatorFunctor {
    void* vftbl;
    void* alloc;
    ~IAllocatorFunctor() {}
};

extern "C" void* DAT_1431df300;
extern "C" int DAT_1420b4880;
extern "C" unsigned int* DAT_1420b4888;
extern "C" unsigned long long DAT_1420b4890;
extern "C" char vtbl_1418c03e8[];

extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void ActorMagicTargetList_RemoveHandle(char* smallArray /* src: GUESS (low) */, int id /* src: GUESS (low) */);  // 1405c3020

}
struct IAllocatorFunctor_1405c1e50;
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
extern "C" MemoryManager DAT_14369a810;
extern "C" volatile int DAT_14369ac98;
extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_141802f70[];
extern "C" void* vtbl_1418f6330[];
extern "C" FixedStrings* FixedStrings_GetSingleton(void);  // 1401544f0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor_1405c1e50* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void** BSFixedString_ctor_b1040(void** dst, void* const* src);  // 140eb1040
struct IAllocatorFunctor_1405c1e50 {
    void** vtbl;
    void* alloc;
    __forceinline IAllocatorFunctor_1405c1e50(void* a) : vtbl(vtbl_1417efb40), alloc(a) {}
    __forceinline ~IAllocatorFunctor_1405c1e50() {}
};
namespace {

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};

struct ChannelName {
    void* data;
    __forceinline ChannelName(void* const* src) {
        BSFixedString_ctor_b1040(&data, src);
    }
    __forceinline ~ChannelName() {}
};

struct BSAnimationGraphChannel {
    void** vtbl;
    volatile long refCount;
    unsigned pad0C;
    ChannelName name;
    float value;
    unsigned pad1C;

    __forceinline BSAnimationGraphChannel(void* const* nameSrc)
        : vtbl(vtbl_141802f70), refCount(0), name(nameSrc), value(0.0f) {}
};

struct WardHealthChannel : BSAnimationGraphChannel {
    void* target;

    static void* operator new(size_t sz) noexcept {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        return MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, sz, 0, false);
    }
    static void operator delete(void*, size_t) noexcept {}

    __forceinline WardHealthChannel(void* const* nameSrc, void* tgt)
        : BSAnimationGraphChannel(nameSrc), target(tgt) {
        vtbl = vtbl_1418f6330;
        value = 0.0f;
    }
};

struct ScrapArray {
    void* pad00;
    WardHealthChannel** data;
    unsigned cap;
    unsigned pad14;
    unsigned size;
};

}

// sub_1405c1120  name: ActorMagicCaster::SetCurrentSpellImpl  // src: COMMONLIB (vtable slot 0x10: void SetCurrentSpellImpl(MagicItem* a_spell) override)
// Updates global BSTSmallArray<uint32_t, 4> with ID at +0xF4 based on state
void ActorMagicCaster::SetCurrentSpellImpl(MagicItem* spell) {
    SKD_FN(1405c1120);
    Actor* actor = this->actor;  // src: GUESS (medium)
    if (!actor || actor != TESObjectREFR_pPlayerRefr) {
        return;
    }

    if (spell && ((int (*)(void*))(*(const MagicItem_vtbl**)(spell))->GetDelivery)(spell) == 4) {
        unsigned int castingSourceId = this->castingSource;  // src: GUESS (low)
        unsigned int foundIdx = 0xFFFFFFFF;  // src: GUESS (medium)
        unsigned int count = g_ActorMagicCaster_LoadHandleList_BSTArrayBase;  // src: GUESS (medium)
        unsigned int i = 0;  // src: GUESS (high)
        unsigned int* inlineBuf = (unsigned int*)&g_ActorMagicCaster_SetCurrentSpellImpl_data;  // src: GUESS (medium)
        int cap = g_ActorMagicCaster_data_2;  // src: GUESS (medium)
        if (count) {
            unsigned int* heapBuf = g_ActorMagicCaster_SetCurrentSpellImpl_data;  // src: GUESS (medium)
            do {
                if (foundIdx != 0xFFFFFFFF) {
                    break;
                }
                unsigned int* data = (cap >= 0) ? heapBuf : inlineBuf;  // src: GUESS (medium)
                foundIdx = i;
                if (data[i] != castingSourceId) {
                    foundIdx = 0xFFFFFFFF;
                }
                ++i;
            } while (i < count);
        }
        if (foundIdx >= count) {
            IAllocatorFunctor func;  // src: GUESS (medium)
            func.vftbl = vtbl_1418c03e8;
            func.alloc = &g_ActorMagicCaster_data_2;
            unsigned int newIdx = BSTArrayBase_AddUninitialized((unsigned int*)&g_ActorMagicCaster_LoadHandleList_BSTArrayBase, &func, (unsigned int)cap & 0x7FFFFFFFu, 4);  // src: GUESS (medium)
            if (newIdx != 0xFFFFFFFF) {
                unsigned int* dst = (g_ActorMagicCaster_data_2 >= 0) ? g_ActorMagicCaster_SetCurrentSpellImpl_data : inlineBuf;  // src: GUESS (medium)
                dst[newIdx] = castingSourceId;
            }
        }
    } else {
        ActorMagicTargetList_RemoveHandle((char*)&g_ActorMagicCaster_data_2, this->castingSource);
    }
}

// sub_1405c1e50  name: ActorMagicCaster::CreateAnimationChannels  // src: COMMONLIB (vtable slot 0xa: virtual bool CreateAnimationChannels(BSScrapArray<BSTSmartPointer<BSAnimationGraphChannel>>& animGraphChannels))
// sub_1405c1e50: allocates and registers BSTAnimationGraphDataChannel<Actor, float, ActorWardHealthChannel>
bool ActorMagicCaster::CreateAnimationChannels(Opaque_1405c1e50_animGraphChannels__p* animGraphChannels__p) {
    SKD_FN(1405c1e50);
    // `this` is the SimpleAnimationGraphManagerHolder sub-object at +0x48 (retail: ActorMagicCaster's vtable for SimpleAnimationGraphManagerHolder, slot 0xa); the object is `outer`
    ActorMagicCaster* outer = reinterpret_cast<ActorMagicCaster*>(reinterpret_cast<char*>(this) - 0x48);
    ScrapArray* animGraphChannels /* src: GUESS (high) */ = (ScrapArray*)animGraphChannels__p;
    TagScope tag(0x5F);  // src: GUESS (medium) allocation tag scope for the channel allocation
    // target pointer sits at +0x70, inside the castingArtData blob (no named member)
    if (outer->actor) {
        WardHealthChannel* ch = new WardHealthChannel(  // src: GUESS (medium) new ward health channel
            (void* const*)(&FixedStrings_GetSingleton()->fCastStrength),
            (void*)outer->actor);
        unsigned idx;  // src: GUESS (medium) slot index returned by ReserveSlot
        {
            IAllocatorFunctor_1405c1e50 fn(animGraphChannels);  // src: GUESS (medium) allocator functor for ReserveSlot
            idx = BSTArrayBase_AddUninitialized(&animGraphChannels->size, &fn, animGraphChannels->cap, 8);
        }
        if (idx != 0xFFFFFFFFu) {
            animGraphChannels->data[idx] = ch;
            if (ch)
                _InterlockedIncrement(&ch->refCount);
        }
    }
    return true;
}
