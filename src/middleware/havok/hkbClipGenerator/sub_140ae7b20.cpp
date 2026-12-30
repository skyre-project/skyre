// name: hkbClipGenerator::Activate  // src: COMMONLIB (vtable slot 0x4: void Activate(const hkbContext& a_context) override)
// sub_140ae7b20: hkbClipGenerator::activate
#include "types/hkbBehaviorGraphStringData.h"
#include "types/hkbBehaviorGraphData.h"
#include "types/hkMemoryAllocator.h"
#include "types/hkError.h"
#include "types/IAnimationClipLoaderSingleton.h"
#include "types/hkbBehaviorGraph.h"
#include "types/hkbContext.h"
#include "types/hkbCharacterSetup.h"
#include "types/hkaSkeleton.h"
#include "types/hkaAnimationBinding.h"
#include "types/hkbClipTriggerArray.h"
#include "types/hkbClipGenerator.h"
#include <windows.h>
#include <intrin.h>
#include <stdint.h>
#include "types/hkaDefaultAnimationControl.h"
#include "types/hkbCharacter.h"
#include "global_names.h"  // global names
#include "types/hkaAnimationControl.h"

namespace {
// Struct_140ae7b20_trigBase: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140ae7b20_trigBase {
    unsigned char _pad_0[0x8];
    int eventId;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* payload;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140ae7b20_mapObj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae7b20_mapObj {
    unsigned char _pad_0[0x20];
    unsigned char idMap[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140ae7b20_mapObj) == 0x28, "Struct_140ae7b20_mapObj layout");
}

// hkaDefaultAnimationControl in sub_140ae7b20: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)

namespace {
// Struct_140ae7b20_r0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ae7b20_r0 {
    unsigned char _pad_0[0x58];
    char* behaviorGraph;  // 58  src: GUESS (low)
};
static_assert(sizeof(Struct_140ae7b20_r0) == 0x60, "Struct_140ae7b20_r0 layout");
}

namespace {
// Struct_140ae7b20_s1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ae7b20_s1 {
    unsigned char _pad_0[0x38];
    unsigned char name[0x50];          // 38  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* graphData;                        // 88  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ae7b20_s1) == 0x90, "Struct_140ae7b20_s1 layout");
}

namespace {
// Struct_140ae7b20_DAT_1420bce00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140ae7b20_DAT_1420bce00 {
    unsigned char _pad_0[0x20];
    unsigned char bufferFree[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ae7b20_DAT_1420bce00) == 0x28, "Struct_140ae7b20_DAT_1420bce00 layout");
}

namespace {
// Struct_140ae7b20_bundle: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae7b20_bundle {
    unsigned char _pad_0[0x10];
    void* bindings;                        // 10  src: GUESS (medium)
    int bindingCount;                          // 18  src: GUESS (medium)
    unsigned char _pad_1C[0x1C];
    char* bindingSet;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ae7b20_bundle) == 0x40, "Struct_140ae7b20_bundle layout");
}

namespace {
// Struct_140ae7b20_cur: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae7b20_cur {
    char* timerName;                        // 00  src: GUESS (medium)
    unsigned int timestamp;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ae7b20_cur) == 0x18, "Struct_140ae7b20_cur layout");
}

namespace {
// Struct_140ae7b20_curEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140ae7b20_curEnd {
    void* timerName;                        // 00  src: GUESS (medium)
    unsigned int tsc;                 // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    unsigned char nextRecord[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140ae7b20_curEnd) == 0x18, "Struct_140ae7b20_curEnd layout");
}

namespace {
// Struct_140ae7b20_info: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae7b20_info {
    unsigned char _pad_0[0x10];
    void* binding;                        // 10  src: GUESS (low)
    void* trigBase;                        // 18  src: GUESS (low)
    int triggerCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_140ae7b20_info) == 0x28, "Struct_140ae7b20_info layout");
}

namespace {
// Struct_140ae7b20_tlsEnd: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140ae7b20_tlsEnd {
    unsigned char _pad_0[0x8];
    void* writeCursor;  // 08  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* bufferEnd;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140ae7b20_tlsEnd) == 0x20, "Struct_140ae7b20_tlsEnd layout");
}

namespace {
struct RefObj {
    void* vtbl;
    uint16_t memSizeAndFlags;
    uint16_t referenceCount;
};

struct ArrData {
    void* data;
    int size;
    int capacityAndFlags;
};

struct EvPtr {
    int id;
    int pad;
    void* payload;
    void* info;
};

struct hkStringBuf {
    char* m_data;
    int m_size;
    int m_capacityAndFlags;
    char m_storage[128];
};
}  // namespace

extern "C" void hkReferencedObject_AddReference(char* obj);  // 140aa26b0
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);  // 140aa2770
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" __int64 hkContainerTempAllocator_Allocator_bufFree(__int64 a1, __int64 buffer, unsigned int a3);  // 140aa3b30
extern "C" int hkString_strCmp(const char* a1, const char* second);  // 140aa58f0
extern "C" int hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(void* table, __int64 key, unsigned __int64 defaultVal);  // 140aa6960
extern "C" void hkStringBuf_printf(char* s, const char* fmt, ...);  // 140aadd40
extern "C" hkbClipTriggerArray* hkbClipTriggerArray_ctor(char* self, hkbClipTriggerArray* clipTriggerArray);  // 140ae7370
extern "C" float hkbClipGenerator_getDurationLocalTime(hkbClipGenerator* self);  // 140ae9710
extern "C" void hkbClipGenerator_addTrigger(hkbClipGenerator* self, float time, EvPtr* ev, bool a4, bool a5, bool a6);  // 140ae9760
extern "C" void* hkbClipGenerator_activateInternal(void* clip);  // 140aeb420
extern "C" void* hkbCharacterSetup_getRetargetingSkeletonMapper(hkbCharacterSetup* self, void* sourceSkeletonName);  // 140afffe0
extern "C" long long* hkaDefaultAnimationControl_ctor_f5ca0(long long* self, long long a, char flag, unsigned c);  // 140bf5ca0
extern "C" char* hkaDefaultAnimationControlMapperData_ctor(char* self, char* mapper, char* binding);  // 140bf6700
extern "C" void hkaAnimationControl_setAnimationBinding(char* self, hkaAnimationBinding* binding);  // 140bfd590

extern "C" unsigned int DAT_14325a8e0;
extern "C" unsigned int DAT_14325a844;
extern "C" void* DAT_14325bb90;
extern "C" void* DAT_14325a898;
extern "C" void** DAT_1420bce00;
extern "C" void** DAT_1420bce08;
extern "C" char vtbl_1419de330[];
extern "C" char DAT_1419c09c0[];

extern "C" void* sub_140ae7b20(hkbClipGenerator* self /* src: LE_MAP */, hkbContext* context /* name src: FO4_PDB */) {
    hkbClipGenerator* const self_ = self;
    Struct_140ae7b20_tlsEnd* tlsTimer = (Struct_140ae7b20_tlsEnd*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ae7b20_cur* cur = (Struct_140ae7b20_cur*)tlsTimer->writeCursor;
    if ((char*)cur < (char*)tlsTimer->bufferEnd) {
        cur->timerName = "TthkbClipGenerator::activate";
        cur->timestamp = __rdtsc();
        tlsTimer->writeCursor = &cur->nextRecord;
    }

    if (self_->userData == 0 && IAnimationClipLoaderSingleton_pInstance != nullptr) {
        ((IAnimationClipLoaderSingleton*)IAnimationClipLoaderSingleton_pInstance)->Queue(context, self, 0);
    }

    if (self_->userData == 8) {
        void** tlsMem = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkaDefaultAnimationControl* mem = (hkaDefaultAnimationControl*)((hkMemoryAllocator*)(tlsMem[11]))->blockAlloc(0xC0);
        mem->memSizeAndFlags = 0xC0;
        long long* ctrl = hkaDefaultAnimationControl_ctor_f5ca0((long long*)mem, 0, 1, 2);
        RefObj* oldCtrl = (RefObj*)self_->animationControl;
        if (oldCtrl && (long long*)oldCtrl != ctrl) {
            hkReferencedObject_RemoveReference(oldCtrl);
        }
        *(long long**)&self_->animationControl = ctrl;
    } else {
        if (*(int16_t*)&self_->animationBindingIndex != -1) {
            char* trig = (char*)self_->triggers;
            if (trig) {
                hkReferencedObject_AddReference(trig);
            }
            RefObj* oldTrig = (RefObj*)self_->originalTriggers;
            if (oldTrig) {
                hkReferencedObject_RemoveReference(oldTrig);
            }
            self_->originalTriggers = self_->triggers;

            hkbCharacter* root = context->character;
            Struct_140ae7b20_bundle* bundle = (Struct_140ae7b20_bundle*)root->animationBindingSet;
            if (!bundle) {
                bundle = (Struct_140ae7b20_bundle*)root->setup;
                if (bundle) {
                    bundle = (Struct_140ae7b20_bundle*)bundle->bindingSet;
                }
            }

            int idx = *(int16_t*)&self_->animationBindingIndex;
            Struct_140ae7b20_info* info = nullptr;
            hkaAnimationBinding* binding = nullptr;
            if (idx < bundle->bindingCount) {
                char** arr = (char**)bundle->bindings;
                info = (Struct_140ae7b20_info*)arr[(int16_t)idx];
                if (info) {
                    binding = (hkaAnimationBinding*)info->binding;
                }
            }

            char* existingCtrl = (char*)self_->animationControl;
            if (existingCtrl) {
                hkaAnimationControl_setAnimationBinding(existingCtrl, binding);
            } else {
                void** tlsMem = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                hkaDefaultAnimationControl* mem = (hkaDefaultAnimationControl*)((hkMemoryAllocator*)(tlsMem[11]))->blockAlloc(0xC0);
                mem->memSizeAndFlags = 0xC0;
                long long bArg = 0;
                if (binding && binding->animation != nullptr) {
                    bArg = (long long)binding;
                }
                long long* ctrl = hkaDefaultAnimationControl_ctor_f5ca0((long long*)mem, bArg, 1, 2);
                RefObj* oldCtrl = (RefObj*)self_->animationControl;
                if (oldCtrl && (long long*)oldCtrl != ctrl) {
                    hkReferencedObject_RemoveReference(oldCtrl);
                }
                *(long long**)&self_->animationControl = ctrl;
            }

            if ((self_->flags & 0x10) == 0) {
                int numTriggers = info ? info->triggerCount : 0;
                if (numTriggers > 0) {
                    hkbClipTriggerArray* newTrig;
                    if (self_->triggers != nullptr) {
                        void** tlsMem = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                        hkaDefaultAnimationControl* mem = (hkaDefaultAnimationControl*)(char*)((hkMemoryAllocator*)(tlsMem[11]))->blockAlloc(0x20);
                        mem->memSizeAndFlags = 0x20;
                        newTrig = hkbClipTriggerArray_ctor((char*)mem, self_->triggers);
                        RefObj* oldT = (RefObj*)self_->triggers;
                        if (oldT && (char*)oldT != (char*)newTrig) {
                            hkReferencedObject_RemoveReference(oldT);
                        }
                    } else {
                        void** tlsMem = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                        newTrig = (hkbClipTriggerArray*)(char*)((hkMemoryAllocator*)(tlsMem[11]))->blockAlloc(0x20);
                        *(uint32_t*)&newTrig->memSizeAndFlags = 0x1FFFF;
                        *(void**)newTrig = vtbl_1419de330;
                        newTrig->triggers.data = 0;
                        newTrig->triggers.size = 0;
                        newTrig->triggers.capacityAndFlags = 0x80000000;
                        RefObj* oldT = (RefObj*)self_->triggers;
                        if (oldT && (char*)oldT != (char*)newTrig) {
                            hkReferencedObject_RemoveReference(oldT);
                        }
                    }
                    self_->triggers = newTrig;

                    ArrData* arrData = (ArrData*)&newTrig->triggers;
                    int cap = arrData->capacityAndFlags & 0x3FFFFFFF;
                    int req = arrData->size + numTriggers;
                    if (cap < req) {
                        int dbl = cap * 2;
                        if (req < dbl) {
                            req = dbl;
                        }
                        hkArrayUtil_reserve(&hkContainerHeapAllocator_s_alloc, arrData, req, 0x20);
                    }

                    float dur = hkbClipGenerator_getDurationLocalTime(self_);
                    int64_t count = numTriggers;
                    if (numTriggers > 0) {
                        int64_t offset = 0;
                        do {
                            char* trigBase = (char*)info->trigBase;
                            float t = *(float*)(trigBase + offset) - self_->cropStartAmountLocalTime;
                            if (t >= 0.0f && t <= dur) {
                                int64_t evId = ((Struct_140ae7b20_trigBase*)((char*)trigBase + offset))->eventId;
                                void* payload = ((Struct_140ae7b20_trigBase*)((char*)trigBase + offset))->payload;
                                Struct_140ae7b20_mapObj* mapObj = (Struct_140ae7b20_mapObj*)*(char**)&context->behavior->eventIDMap.unk00;
                                int mappedId;
                                if (!mapObj || (int)evId < 0) {
                                    mappedId = evId;
                                } else {
                                    mappedId = hkMapBase_unsigned_long_long_unsigned_long_long_getWithDefault(&mapObj->idMap, (int)evId + 1, 0xFFFFFFFFFFFFFFFFULL);
                                }

                                if (mappedId == -1) {
                                    hkStringBuf sb;
                                    sb.m_capacityAndFlags = 0x80000080;
                                    sb.m_data = sb.m_storage;
                                    sb.m_size = 1;
                                    sb.m_storage[0] = 0;

                                    Struct_140ae7b20_r0* r0 = (Struct_140ae7b20_r0*)context->character;
                                    Struct_140ae7b20_s1* s1 = (Struct_140ae7b20_s1*)r0->behaviorGraph;
                                    hkbBehaviorGraphStringData* evNames = nullptr;
                                    int numEv = 0;
                                    if (s1) {
                                        hkbBehaviorGraphData* s2 = (hkbBehaviorGraphData*)s1->graphData;
                                        if (s2) {
                                            evNames = (hkbBehaviorGraphStringData*)(char*)s2->stringData;
                                            if (evNames) {
                                                numEv = evNames->eventNames.size;
                                            }
                                        }
                                    }

                                    hkbBehaviorGraph* gObj = context->behavior;
                                    const char* graphName = gObj
                                                                ? (const char*)((uintptr_t)gObj->name._data & ~1ULL)
                                                                : "null";
                                    const char* evName;
                                    if ((int)evId < 0 || (int)evId >= numEv) {
                                        evName = "unknown";
                                    } else {
                                        uintptr_t* nameArr = (uintptr_t*)evNames->eventNames.data;
                                        evName = (const char*)(nameArr[evId] & ~1ULL);
                                    }

                                    hkStringBuf_printf(
                                        (char*)&sb,
                                        "%s: Could not find event %d (%s) in graph %s ",
                                        (const char*)((uintptr_t)self_->name._data & ~1ULL),
                                        (int)evId,
                                        evName,
                                        graphName);
                                    ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0, sb.m_data, "Generator\\Clip\\hkbClipGenerator.cpp", 0x10D);
                                    int capFlags = sb.m_capacityAndFlags;
                                    sb.m_size = 0;
                                    if (capFlags >= 0) {
                                        (*(void (**)(void**, char*, int))((Struct_140ae7b20_DAT_1420bce00*)hkContainerTempAllocator_s_alloc)->bufferFree)(
                                            (void**)(&hkContainerTempAllocator_s_alloc), sb.m_data, capFlags & 0x3FFFFFFF);
                                    }
                                } else {
                                    EvPtr ev;
                                    ev.id = mappedId;
                                    ev.payload = payload;
                                    ev.info = nullptr;
                                    hkbClipGenerator_addTrigger(self_, t, &ev, false, false, true);
                                }
                            }
                            offset += 0x18;
                            --count;
                        } while (count);
                    }
                }
            }
        }

        char* ctrl = (char*)self_->animationControl;
        if (*(uint64_t*)&((hkaAnimationControl*)ctrl)->binding == 0) {
            hkStringBuf sb;
            sb.m_capacityAndFlags = 0x80000080;
            sb.m_data = sb.m_storage;
            sb.m_size = 1;
            sb.m_storage[0] = 0;

            Struct_140ae7b20_r0* r0 = (Struct_140ae7b20_r0*)context->character;
            Struct_140ae7b20_s1* s1 = (Struct_140ae7b20_s1*)r0->behaviorGraph;
            const char* charName = "null";
            if (s1) {
                charName = (const char*)(*(uintptr_t*)s1->name & ~1ULL);
            }

            hkStringBuf_printf(
                (char*)&sb,
                "%s's %s: Animation control exists but binding was not created.  Was the animation loaded and connected to the control?",
                charName,
                (const char*)((uintptr_t)self_->name._data & ~1ULL));
            ((hkError*)hkSingleton_hkError_s_instance)->message(1, 0xA781B89FU, sb.m_data, "Generator\\Clip\\hkbClipGenerator.cpp", 0x122);
            int capFlags = sb.m_capacityAndFlags;
            sb.m_size = 0;
            if (capFlags >= 0) {
                (*(void (**)(void**, char*, int))((Struct_140ae7b20_DAT_1420bce00*)hkContainerTempAllocator_s_alloc)->bufferFree)(
                    (void**)(&hkContainerTempAllocator_s_alloc), sb.m_data, capFlags & 0x3FFFFFFF);
            }
        }

        hkaAnimationBinding* bind = (hkaAnimationBinding*)*(char**)&self_->animationControl->binding;
        self_->binding = bind;
        hkbCharacterSetup* s50 = (hkbCharacterSetup*)*(char**)&context->character->setup;
        if (bind) {
            const char* bStr = (const char*)((uintptr_t)bind->originalSkeletonName._data & ~1ULL);
            if (bStr) {
                hkaSkeleton* s20 = s50->animationSkeleton;
                if (s20) {
                    const char* cStr = (const char*)((uintptr_t)s20->name._data & ~1ULL);
                    if (hkString_strCmp(cStr, bStr)) {
                        void* res = hkbCharacterSetup_getRetargetingSkeletonMapper(s50, (void*)((uintptr_t)bind->originalSkeletonName._data & ~1ULL));
                        if (res) {
                            void** tlsMem = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
                            hkaDefaultAnimationControl* mem = (hkaDefaultAnimationControl*)(char*)((hkMemoryAllocator*)(tlsMem[11]))->blockAlloc(0x48);
                            mem->memSizeAndFlags = 0x48;
                            *(char**)&self_->mapperData = hkaDefaultAnimationControlMapperData_ctor((char*)mem, (char*)res, (char*)bind);
                        }
                    }
                }
            }
        }

        hkbClipGenerator_activateInternal(self);
    }

    Struct_140ae7b20_tlsEnd* tlsEnd = (Struct_140ae7b20_tlsEnd*)TlsGetValue(hkMonitorStream_m_instance);
    Struct_140ae7b20_curEnd* curEnd = (Struct_140ae7b20_curEnd*)tlsEnd->writeCursor;
    if ((char*)curEnd < (char*)tlsEnd->bufferEnd) {
        curEnd->timerName = str_Et;
        uint64_t tsc = __rdtsc();
        curEnd->tsc = tsc;
        tlsEnd->writeCursor = &curEnd->nextRecord;
        return (void*)tsc;
    }
    return tlsEnd;
}
