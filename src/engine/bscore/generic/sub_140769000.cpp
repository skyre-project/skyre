// name: `anonymous namespace'::ActivateChoiceMenuCallbackFunctor::Run  // src: COMMONLIB (by vtable slot, confidence: high: slot 0x1 of IMessageBoxCallback; the name our header has for it from CommonLib; LE: operator())
// sub_140769000: dialogue / actor response handler with refcounted actor handles and event dispatch
#include "types/NiRefObject.h"
#include "types/ScriptEventSourceHolder.h"
#include "types/ActivateChoiceMenuCallbackFunctor.h"
#include <intrin.h>
#include <stdint.h>
#include "global_names.h"  // global names
struct MagicCaster;
struct TESObjectREFR;

namespace {
// Struct_140769000_manager: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140769000_manager {
    unsigned char _pad_0[0x9A0];
    unsigned char unk9A0[0x8];  // 9A0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140769000_manager) == 0x9A8, "Struct_140769000_manager layout");
}

// Opaque_140769000_caster: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140769000_caster;

// Opaque_140769000_handler: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140769000_handler;

namespace {
// Struct_140769000_entry2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140769000_entry2 {
    unsigned char _pad_0[0x18];
    void* handler;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_140769000_entry2) == 0x20, "Struct_140769000_entry2 layout");
}

namespace {
// Struct_140769000_entryData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140769000_entryData {
    unsigned char _pad_0[0x14];
    int entryTag;  // 14  src: GUESS (low)
};
static_assert(sizeof(Struct_140769000_entryData) == 0x18, "Struct_140769000_entryData layout");
}

extern "C" unsigned int ExtraDataList_GetCount_648f0(void* self);  // 1401648f0
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0
extern "C" bool TESObjectREFR_ActivateRef(TESObjectREFR* self, TESObjectREFR* activator, void* unk10, long long object, int count, bool defaultProcessingOnly);  // 1402f11b0
extern "C" void BSTEventSource_SendEvent_8ef00(void* self, void* ev);  // 14038ef00
extern "C" long long MagicCaster_ProcessQuickRelease(MagicCaster* self, void* spell, void* sourceRef, void* param_4, unsigned char param_5);  // 1405cab50
extern "C" void BSTArrayHeapAllocator_Deallocate(void* holder);  // 140ce0ed0

extern "C" char* DAT_143230778;
extern "C" char** DAT_143244cd8;
extern "C" unsigned int DAT_143244ce8;

namespace {

__forceinline void RefInc(char* p) {
    if (p) {
        _InterlockedIncrement((volatile long*)(p + 0x28));
    }
}

__forceinline void RefDec(char* p) {
    if (p) {
        char* base = p + 0x20;
        if (((_InterlockedExchangeAdd((volatile long*)(base + 0x8), -1) - 1) & 0x3FF) == 0) {
            ((NiRefObject*)base)->DeleteThis();
        }
    }
}

struct RefPtr {
    char* p;
    __forceinline RefPtr() : p(nullptr) {}
    __forceinline explicit RefPtr(char* v) : p(v) { RefInc(p); }
    __forceinline RefPtr(const RefPtr& o) : p(o.p) { RefInc(p); }
    __forceinline ~RefPtr() { RefDec(p); }
};

struct EventData {
    RefPtr a;
    RefPtr b;
    int f10;
    uint16_t f14;
    __forceinline EventData(const RefPtr& a_, const RefPtr& b_, int f10_, uint16_t f14_)
        : a(a_), b(b_), f10(f10_), f14(f14_) {}
    __forceinline ~EventData() {}
};

}  // namespace

extern "C" void sub_140769000(ActivateChoiceMenuCallbackFunctor* self /* src: GUESS (medium) */, char eventIndex /* src: GUESS (medium) */) {
    int idx = eventIndex;  // src: GUESS (medium)
    if (idx == (int)self->activateChoiceIndex) {
        RefPtr sp;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(&self->targetHandle, &sp.p);
        char* p = sp.p;  // src: GUESS (low)
        if (p && (p + 0x70) != nullptr) {
            char* player = g_pPlayer;  // src: GUESS (medium)
            int16_t actorValue = ExtraDataList_GetCount_648f0(p + 0x70);  // src: GUESS (low)
            TESObjectREFR_ActivateRef((TESObjectREFR*)p, (TESObjectREFR*)player, nullptr, (long long)(nullptr), actorValue, false);
        }
    } else {
        uintptr_t slotOffset = (uintptr_t)(intptr_t)idx * 8;  // src: GUESS (low)
        if (*(char**)((char*)g_ActivateChoiceMenuCallbackFunctor_Run_data + slotOffset) != nullptr) {
            RefPtr sp;  // src: GUESS (medium)
            BSPointerHandleManagerInterface_GetSmartPointer(&self->targetHandle, &sp.p);
            char* entry = *(char**)((char*)g_ActivateChoiceMenuCallbackFunctor_Run_data + slotOffset);  // src: GUESS (medium)
            uint16_t entryKey = (*(uint16_t (**)(void*))(*(uintptr_t*)entry + 0x28))(entry);  // src: GUESS (low)
            Struct_140769000_entryData* entryData = (Struct_140769000_entryData*)(*(char* (**)(void*))(*(uintptr_t*)entry + 0x38))(entry);  // src: GUESS (low)
            if (entryKey != 0xFFFF && entryData != nullptr) {
                RefPtr playerPtr(g_pPlayer);  // src: GUESS (medium)
                RefPtr targetPtr(sp.p);  // src: GUESS (medium)
                int entryTag = entryData->entryTag;  // src: GUESS (low)
                Struct_140769000_manager* manager = (Struct_140769000_manager*)ScriptEventSourceHolder::GetSingleton();  // src: GUESS (medium)
                {
                    EventData eventData(targetPtr, playerPtr, entryTag, entryKey);  // src: GUESS (medium)
                    BSTEventSource_SendEvent_8ef00(&manager->unk9A0, &eventData);
                }
            }
            Struct_140769000_entry2* entry2 = (Struct_140769000_entry2*)*(char**)((char*)g_ActivateChoiceMenuCallbackFunctor_Run_data + slotOffset);  // src: GUESS (medium)
            Opaque_140769000_handler* handler = (Opaque_140769000_handler*)entry2->handler;  // src: GUESS (low)
            char* p = sp.p;  // src: GUESS (low)
            if (handler && p) {
                char* player = g_pPlayer;  // src: GUESS (medium)
                Opaque_140769000_caster* caster = (Opaque_140769000_caster*)(*(long long* (**)(void*, int))(*(uintptr_t*)player + 0x2E0))(player, 3);  // src: GUESS (low)
                MagicCaster_ProcessQuickRelease((MagicCaster*)caster, handler, p, nullptr, 0);
            }
        }
    }
    if (g_ActivateChoiceMenuCallbackFunctor_Run_data != nullptr) {
        BSTArrayHeapAllocator_Deallocate(&g_ActivateChoiceMenuCallbackFunctor_Run_data);
        g_ActivateChoiceMenuCallbackFunctor_Run_BSTArrayBase = 0;
    }
}
