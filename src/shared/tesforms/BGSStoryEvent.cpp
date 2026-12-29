// BGSStoryEvent: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSStoryEvent.h
#include <string.h>
#include "types/BGSStoryEvent.h"
#include "types/BGSStoryEventManager.h"
#include "types/BGSLoadGameBuffer.h"
#include "types/TESForm.h"
#include "types/TESObjectREFR.h"
#include <stdint.h>
#include "global_names.h"  // global names
#include "types/QuestAliasLoadContext.h"
#include <windows.h>
#include <intrin.h>
#include "types/NiRefObject.h"
struct BGSStoryEventManager;
struct TESForm;
struct TESObjectREFR;
namespace {
// Struct_140532c50_unk00_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140532c50_unk00_el {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x14];
};
static_assert(sizeof(Struct_140532c50_unk00_el) == 0x18, "Struct_140532c50_unk00_el layout");
}
namespace {
// Struct_140532c50_eventOut: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140532c50_eventOut {
    unsigned char _pad_0[0x4];
    unsigned int unk04;  // 04
};
static_assert(sizeof(Struct_140532c50_eventOut) == 0x8, "Struct_140532c50_eventOut layout");
}
namespace {
struct Struct_140532c50_def;
}
namespace {
// Struct_140532c50_storyRecord: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140532c50_storyRecord {
    unsigned char _pad_0[0x8];
    Struct_140532c50_def* unk08;  // 08
};
static_assert(sizeof(Struct_140532c50_storyRecord) == 0x10, "Struct_140532c50_storyRecord layout");
}
namespace {
// Struct_140532c50_def: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140532c50_def {
    Struct_140532c50_unk00_el* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140532c50_def) == 0x18, "Struct_140532c50_def layout");
}
extern "C" unsigned int* CreateRefHandle(void* param_1, TESObjectREFR* param_2);
extern "C" TESForm* TESForm_GetFormByNumericID(unsigned int key);
extern "C" void* BGSStoryEventManager_func();
extern "C" char* BGSStoryEventManager_GetEventData(BGSStoryEventManager* a, void* b);
extern "C" void* RTDynamicCast_a97da(void* ptr, long vfDelta, void* srcType, void* dstType, int isReference);
extern "C" char desc_1420db9f8[];
extern "C" char desc_1420de278[];
extern "C" char desc_1420de438[];
extern "C" char desc_1420e4318[];
extern "C" unsigned DAT_14219e55c;
namespace {
// Struct_140532790_dst: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140532790_dst {
    int unk00;                          // 00
    int unk04;                          // 04
    unsigned char _pad_8[0x8];
    long long unk10;                    // 10
    long long unk18;                    // 18
    long long unk20;                    // 20
    long long unk28;                    // 28
    long long unk30;                    // 30
};
static_assert(sizeof(Struct_140532790_dst) == 0x38, "Struct_140532790_dst layout");
}
extern "C" __declspec(dllimport) int* sub_1000000000001a1(void);
extern "C" __declspec(dllimport) void sub_1000000000001a3(void);
namespace {
// Struct_140532a80_a1_2: the part of an object this function uses; src: SHAPE (a view, used as BGSStoryEvent by the code it comes from or goes to, field names from there)
struct Struct_140532a80_a1_2 {
    unsigned char _pad_0[0x8];
    unsigned char members[0x8];  // 08  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140532a80_a1_2) == 0x10, "Struct_140532a80_a1_2 layout");
}
namespace {
// Struct_140532a80_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140532a80_a1 {
    unsigned char _pad_0[0x4];
    unsigned int index;  // 04  // src: FO4_PDB (confidence: medium) (BGSStoryEvent::uiIndex)
};
static_assert(sizeof(Struct_140532a80_a1) == 0x8, "Struct_140532a80_a1 layout");
}
// Opaque_140532a80_mgr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_140532a80_mgr;
namespace {
// Struct_140532a80_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140532a80_arr {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140532a80_arr) == 0x18, "Struct_140532a80_arr layout");
}
namespace {
// Struct_140532a80_def: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140532a80_def {
    unsigned int unk00;  // 00
    unsigned char _pad_4[0x4];
    void* unk08;  // 08
};
static_assert(sizeof(Struct_140532a80_def) == 0x10, "Struct_140532a80_def layout");
}
struct BGSSaveGameBuffer;
extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);
extern "C" unsigned long long BGSSaveGameBuffer_SaveFormID_39b00(BGSSaveGameBuffer*, const TESForm*, int);
extern "C" void BGSSaveGameBuffer_SaveDataEndian(BGSSaveGameBuffer*, const void*, unsigned int, int, int);
// 140639f00
namespace {

struct RefGuard {
    char* p;
    __forceinline RefGuard() : p(nullptr) {}
    __forceinline ~RefGuard() {
        if (p) {
            char* rc = p + 0x20;
            if (((_InterlockedExchangeAdd((volatile long*)(rc + 8), -1) - 1) & 0x3FF) == 0) {
                ((NiRefObject*)rc)->DeleteThis();
            }
        }
    }
};

__forceinline void SaveBytes(BGSSaveGameBuffer* buf, const void* src, unsigned n, unsigned r9, unsigned s20) {
    ((void (*)(BGSSaveGameBuffer*, const void*, unsigned, unsigned, unsigned))BGSSaveGameBuffer_SaveDataEndian)(buf, src, n, r9, s20);
}

__forceinline void SaveFormID(BGSSaveGameBuffer* buf, unsigned long long form, unsigned r8) {
    ((unsigned long long (*)(BGSSaveGameBuffer*, unsigned long long, unsigned))BGSSaveGameBuffer_SaveFormID_39b00)(buf, form, r8);
}

}

// sub_140532c50  name: BGSStoryEvent::LoadGame  // src: FO4_PDB (BGSStoryEvent::LoadGame, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.804), agrees with candidate rank 1)
// sub_140532c50: deserializes a story manager event packet and resolves typed parameter forms/handles
void BGSStoryEvent::LoadGame(BGSLoadGameBuffer* loadBuf /* src: GUESS (medium) */) {
    SKD_FN(140532c50);
    char* eventOut /* src: GUESS (medium) */ = (char*)this;
    // loadBuf is the BGSLoadGameBuffer being read from (sub_140637e70 = LoadDataEndian)
    loadBuf->LoadDataEndian(eventOut, 4);

    unsigned eventKey = 0;  // src: GUESS (low)
    loadBuf->LoadDataEndian(&eventKey, 4);

    BGSStoryEventManager* storyMgr = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
    unsigned resolvedIdx = storyMgr->GetEventIndex(eventKey);  // src: GUESS (medium)
    ((Struct_140532c50_eventOut*)eventOut)->unk04 = resolvedIdx;

    BGSStoryEventManager* storyMgrLookup = (BGSStoryEventManager*)BGSStoryEventManager_func();  // src: GUESS (medium)
    Struct_140532c50_storyRecord* storyRecord = (Struct_140532c50_storyRecord*)BGSStoryEventManager_GetEventData(storyMgrLookup, (char*)(uintptr_t)resolvedIdx);  // src: GUESS (low)

    unsigned paramCount = 0;  // src: GUESS (medium)
    loadBuf->LoadDataEndian(&paramCount, 4);

    for (unsigned i = 0; i < paramCount; ++i) {
        unsigned paramType = 5;  // src: GUESS (medium)
        loadBuf->LoadDataEndian(&paramType, 4);

        switch (paramType) {
        case 0: {
            int formId = 0;  // src: GUESS (high)
            loadBuf->ReadTag3(&formId);
            TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
            TESObjectREFR* refr = (TESObjectREFR*)RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de278, 0);  // src: GUESS (medium)
            unsigned handle;  // src: GUESS (medium)
            if (refr && (refr->_refCount & 0x3FF) == 0) {
                handle = BSUntypedPointerHandle_16_10_hNull;
            } else {
                CreateRefHandle(&handle, refr);
            }
            *(uint64_t*)(eventOut + 8ULL * i + 8) = handle;
            break;
        }
        case 1: {
            int formId = 0;  // src: GUESS (high)
            loadBuf->ReadTag3(&formId);
            TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
            *(TESForm**)(eventOut + 8ULL * i + 8) = form;
            break;
        }
        case 2: {
            int formId = 0;  // src: GUESS (high)
            loadBuf->ReadTag3(&formId);
            TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
            *(void**)(eventOut + 8ULL * i + 8) = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420e4318, 0);
            break;
        }
        case 3: {
            int val = 0;  // src: GUESS (medium)
            loadBuf->LoadDataEndian(&val, 4);
            *(uint64_t*)(eventOut + 8ULL * i + 8) = (unsigned)val;
            break;
        }
        case 4: {
            int formId = 0;  // src: GUESS (high)
            loadBuf->ReadTag3(&formId);
            TESForm* form = TESForm_GetFormByNumericID(formId);  // src: GUESS (medium)
            *(void**)(eventOut + 8ULL * i + 8) = RTDynamicCast_a97da(form, 0, desc_1420db9f8, desc_1420de438, 0);
            break;
        }
        default:
            break;
        }

        // Parameter is cleared when its index or type does not match the story record's signature
        Struct_140532c50_def* def = storyRecord->unk08;  // src: GUESS (low)
        if (i >= def->unk10 || paramType != def->unk00[i].unk00) {
            *(uint64_t*)(eventOut + 8ULL * i + 8) = 0;
        }
    }
}

static __forceinline void Assign140532790(QuestAliasLoadContext* dst, const int* src) {
    dst->aliasId = src[0];
    dst->aliasFlags = src[1];
    memcpy_s((char*)dst + 8, 0x30, src + 2, 0x30);  // the 48-byte payload
}

// sub_140532790  name: BGSStoryEvent::BGSStoryEvent  // src: LE_MAP (matched by reading the code, confidence: high: copies id, index and members of another story event; copy constructor in the LE map)
// sub_140532790: copy 8-byte header + 48-byte payload from a2 into a1; on null/invalid, set errno=EINVAL and call invalid_parameter_noinfo.
// body: MUDCRAB (skyrim_shared/quest/BGSStoryEvent_532790.cpp)
QuestAliasLoadContext* BGSStoryEvent::ctor(int* src /* src: GUESS (medium) */) {
    SKD_FN(140532790);
    QuestAliasLoadContext* dst /* src: GUESS (medium) */ = (QuestAliasLoadContext*)this;
    dst->aliasId = src[0];
    dst->aliasFlags = src[1];
    Assign140532790(dst, src);
    return dst;  // src: GUESS (low)
}

// sub_140532a80  name: BGSStoryEvent::SaveGame  // src: FO4_PDB (order: between 140532760 and 140532c50; position, no other candidate close, callees or strings agree, 1 direct neighbour paired; FO4 size 459, here 454)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140532a80: serializes a condition/event parameter block and its typed argument array into BGSSaveGameBuffer
void BGSStoryEvent::SaveGame(BGSSaveGameBuffer* saveBuffer /* src: GUESS (medium) */) {
    SKD_FN(140532a80);
    Struct_140532a80_a1* eventRecord = (Struct_140532a80_a1*)this;
    Opaque_140532a80_mgr* mgr = (Opaque_140532a80_mgr*)BGSStoryEventManager_func();
    Struct_140532a80_def* def = (Struct_140532a80_def*)BGSStoryEventManager_GetEventData((BGSStoryEventManager*)mgr, (char*)(uintptr_t)eventRecord->index);

    SaveBytes(saveBuffer, eventRecord, 4, 4, 0);

    unsigned defId = def->unk00;
    SaveBytes(saveBuffer, &defId, 4, 4, 0);

    Struct_140532a80_arr* arr = (Struct_140532a80_arr*)def->unk08;
    unsigned count = arr->unk10;
    SaveBytes(saveBuffer, &count, 4, 4, 0);

    for (unsigned i = 0; i < count; ++i) {
        Struct_140532a80_arr* curArr = (Struct_140532a80_arr*)def->unk08;
        unsigned* entries = (unsigned int*)curArr->unk00;
        unsigned kind = entries[i * 6];
        SaveBytes(saveBuffer, &kind, 4, 4, 0);

        switch (kind) {
        case 0: {
            unsigned handle = *(unsigned*)((char*)((Struct_140532a80_a1_2*)eventRecord)->members + (size_t)i * 8);
            RefGuard ref;
            BSPointerHandleManagerInterface_GetSmartPointer(&handle, &ref.p);
            SaveFormID(saveBuffer, (unsigned long long)ref.p, 0);
            break;
        }
        case 1:
        case 2:
        case 4:
            SaveFormID(saveBuffer, *(unsigned long long*)((char*)((Struct_140532a80_a1_2*)eventRecord)->members + (size_t)i * 8), 0);
            break;
        case 3: {
            unsigned val = *(unsigned*)((char*)((Struct_140532a80_a1_2*)eventRecord)->members + (size_t)i * 8);
            SaveBytes(saveBuffer, &val, 4, 4, 0);
            break;
        }
        default:
            break;
        }
    }
}
