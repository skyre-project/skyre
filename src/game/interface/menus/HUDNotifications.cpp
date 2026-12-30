// HUDNotifications: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/HUDNotifications.h
#include "types/HUDData.h"
#include "types/GFxMovieView.h"
#include "types/TESFullName.h"
#include "types/UIMessage.h"
#include "types/MemoryManager.h"
#include "types/HUDNotifications.h"
#include <windows.h>
#include "types/PlayerCharacter.h"
#include <intrin.h>
#include <stdint.h>
#include <stddef.h>
#include "types/TESForm.h"
#include "types/BSMusicManager.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "types/BGSQuestObjective.h"
#include "types/UIMessageQueue.h"
#include "types/IUIMessageData.h"
#include "types/TESQuest.h"
#include <string.h>
#include "types/InterfaceStrings.h"

namespace {
// Struct_140936a80_root_40: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140936a80_root_40 {
    unsigned char _pad_0[0x8];
    unsigned int valueType;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* rootObject;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140936a80_objectives: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140936a80_objectives {
    unsigned char _pad_0[0x10];
    void* arrayValue;  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140936de0_objectivesData: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140936de0_objectivesData {
    unsigned char _pad_0[0x10];
    char* detailText;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140937570_unk28_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140937570_unk28_el {
    unsigned char unk00[0x60];  // 00
};
}

namespace {
// Struct_140937570_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140937570_base {
    unsigned char _pad_0[0x40];
    unsigned char messageType[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char questKey[0x8];           // 48  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140937570_base) == 0x50, "Struct_140937570_base layout");
}

namespace {
// Struct_140937570_p: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140937570_p {
    unsigned char _pad_0[0x20];
    unsigned char musicTrack[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140937570_p) == 0x28, "Struct_140937570_p layout");
}

namespace {
// Struct_140936a80_unk28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140936a80_unk28 {
    unsigned char _pad_0[0x30];
    long long unk30;  // 30
};
static_assert(sizeof(Struct_140936a80_unk28) == 0x38, "Struct_140936a80_unk28 layout");
}

namespace {
// Struct_140937570_data: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140937570_data {
    unsigned char _pad_0[0x28];
    unsigned char stringPairs[0x8];  // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140937570_data) == 0x30, "Struct_140937570_data layout");
}

namespace {
// Struct_140936a80_o: a record only this function uses, as far as it is known; src: SHAPE (used as FxDelegateArgs by the code it comes from or goes to, field names from there)
struct Struct_140936a80_o {
    unsigned char _pad_0[0x28];
    Struct_140936a80_unk28* _args;  // 28
};
static_assert(sizeof(Struct_140936a80_o) == 0x30, "Struct_140936a80_o layout");
}

namespace {
// Struct_140937570_arr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140937570_arr {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned char count[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140937570_arr) == 0x18, "Struct_140937570_arr layout");
}

namespace {
// Struct_140937570_msgRec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140937570_msgRec {
    unsigned char _pad_0[0x10];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* unk18;  // 18
    unsigned char _pad_20[0x10];
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned char _pad_40[0x4];
    unsigned int unk44;  // 44
};
static_assert(sizeof(Struct_140937570_msgRec) == 0x48, "Struct_140937570_msgRec layout");
}
struct VObj;
struct BSStringPool__Entry;
struct Struct_140cf5a40;
extern "C" long long* GFxValue_assign(long long* a, long long* b);  // 1405759c0
extern "C" bool GFxValue_ObjectInterface_GetMember(Struct_140cf5a40* ctx, void* obj, void* x, char* var, bool flag);
extern "C" void GFxValue_ObjectInterface_SetArraySize(void* a, void* b, unsigned int c);  // 140cf72b0
extern "C" char DAT_141976d20[];
extern "C" void BSTArray_dtor_3b810(void* self);  // 14093b810
extern "C" void BSFixedString_Release(BSStringPool__Entry* str);  // 140eb1100
extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" void BSTArrayHeapAllocator_Deallocate(void** holder);  // 140ce0ed0
extern "C" char GFxValue_ObjectInterface_RemoveElements(void* unused, char* o, unsigned start, int count);  // 140cf6f40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" long long NiMatrix4_SetIdentity(char* matrix);  // 140d02350
extern "C" char GFxValue_ObjectInterface_GetDisplayInfo(unsigned long long* self, void* pdata, char* pinfo);  // 140cf5500
extern "C" char GFxValue_ObjectInterface_SetDisplayInfo(unsigned long long* self, void* pdata, char* info);  // 140cf7330
extern "C" __int64 CharacterProgression_GetLevelInfo(unsigned int** self, unsigned int* outValue, float* outFloat);  // 14078dc60
extern "C" char DAT_141b58020[];
extern "C" PlayerCharacter* DAT_143230778;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct GFxVal {
    void* mgr;
    unsigned int type;
    unsigned int pad;
    void* val;
    __forceinline GFxVal() : mgr(nullptr), type(0) {}
    __forceinline ~GFxVal() {
        if ((type >> 6) & 1)
            GFxValue_ObjectInterface_ObjectRelease(mgr, (char*)this, (int*)val);
    }
};

struct DisplayInfo {
    char pad0[0x28];
    double xScale;
    char pad30[0x30];
    char m1[0x40];
    char m2[0x40];
    unsigned short varsSet;
    char padE2[6];
    __forceinline DisplayInfo() {
        NiMatrix4_SetIdentity(m1);
        NiMatrix4_SetIdentity(m2);
        varsSet = 0;
    }
};

struct FmtStr {
    char* data;
    unsigned int len;
};

typedef void (*SetVarFn)(void* movie, const char* path, void* value, int type);

static __forceinline void blankText(char* movie, const char* path) {
    GFxVal v;
    v.type = 4;
    v.val = str_Empty_19;
    ((SetVarFn)(*(const GFxMovieView_vtbl**)movie)->SetVariable)(movie, path, &v, 1);  // class: GUESS (confidence: medium) (read, not recorded)
}

}
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void Actor_GetLevel(char* a);  // 1406797a0
extern "C" void SendHUDMessage_ShowHUDMessage(const char* text, void* ctx, bool dedupe);  // 140991a30
extern "C" void BSTArrayBase_MoveItems(void* self, char* base, int dstIdx, int srcIdx, int count, int elemSize);  // 140ce0980
extern "C" unsigned char GFxValue_ObjectInterface_Invoke(void** self, char* slot2, long long extra, const char* name, char* recs, unsigned count, char resolve);  // 140cf6160
extern "C" char GFxValue_ObjectInterface_SetElement(__int64* self, __int64 arrayHandle, unsigned int index, __int64 value);  // 140cf8100
extern "C" double DAT_141839e70;
extern "C" double DAT_141b5be38;
extern "C" const char* DAT_1420abf60;
extern "C" unsigned int DAT_1420aee88;
extern "C" const char* DAT_1420aeea0;
extern "C" unsigned int DAT_143275610;
namespace {

struct GFxValue {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad;
    union {
        double NValue;
        const char* pString;
        unsigned char BValue;
        void* pData;
        long long IValue;
    };

    __forceinline GFxValue() : pObjectInterface(nullptr), Type(0) {}

    __forceinline GFxValue(const char* s) : pObjectInterface(nullptr), Type(4) {
        pString = s;
    }

    __forceinline ~GFxValue() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)pData);
        }
    }

    __forceinline void Clean() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void SetString(const char* s) {
        Clean();
        Type = 4;
        pString = s;
    }

    __forceinline void SetNumber(double d) {
        Clean();
        Type = 3;
        NValue = d;
    }
};

struct GFxValueElem {
    void* pObjectInterface;
    unsigned int Type;
    unsigned int pad;
    union {
        double NValue;
        const char* pString;
        void* pData;
    };

    GFxValueElem() {
        GFxValue_ctor_75550((char*)this);
    }
    ~GFxValueElem() {
        GFxValue_Release((char*)this);
    }

    __forceinline void Clean() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, (int*)pData);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void SetString(const char* s) {
        Clean();
        Type = 4;
        pString = s;
    }

    __forceinline void SetNumber(double d) {
        Clean();
        Type = 3;
        NValue = d;
    }
};

struct NotificationItem {
    const char* title;
    void* unk08;
    const char* status;
    void* unk18;
    const char* sound;
    char** objectivesData;
    void* unk30;
    unsigned int objectivesCount;
    unsigned int pad3C;
    unsigned int type;
    unsigned int pad44;
    void* unk48;
    char* quest;
    unsigned int time;
    unsigned int pad5C;
};

struct HUDNotifications_140936de0 {
    char pad00[0x28];
    NotificationItem* data;
    void* unk30;
    unsigned int size;
    unsigned int cap;
    void** movieRoot;
    unsigned int movieType;
    unsigned int pad4C;
    char* movieData;
    __int64* objRoot;
    unsigned int objType;
    unsigned int pad64;
    __int64 objData;
    unsigned int lastTime;
    float lastPoints;
};

}
struct BSStr {
    char* data;
    unsigned short len;
    unsigned short cap;
    unsigned int pad;
};
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" unsigned BSTArray_BSStringPair_Push(void* arr, void* src);  // 14093c370
extern "C" char* sub_14093b590(char* self);
extern "C" char** BSFixedString_assign_b11e0(char** self, void* other);  // 140eb11e0
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" int crt_memmove_s_0c1d0(void* dest, unsigned long long destSize, const void* src, unsigned long long count);  // 14010c1d0
extern "C" void crt_memcpy_s_0c240(void* dst, unsigned long long dstSize, const void* src, unsigned long long count);  // 14010c240
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, void* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" TESForm* BGSDefaultObjectManager_GetDefaultObject(int index);  // 140154440
extern "C" void sub_14093ae60(void* arr, unsigned idx, unsigned count, void* rec);
extern "C" char* DAT_1420aef00;
extern "C" char* DAT_1420aef18;
extern "C" char* DAT_1420aef30;
extern "C" unsigned int DAT_1420bacd0;
extern "C" BSMusicManager* DAT_1431a57a0;
extern "C" char DAT_143256758[];
extern "C" char DAT_143256760[];
extern "C" char DAT_143256768[];
extern "C" char DAT_143256770[];
extern "C" char DAT_143256780[];
extern "C" char DAT_143256788[];
extern "C" char DAT_143256790[];
extern "C" char DAT_143256798[];
extern "C" char DAT_1432567a0[];
extern "C" char vtbl_1417e16e8[];
namespace {

struct Entry {
    BSStr name;
    BSStr desc;
    char* icon;
    char sub[0x18];
    unsigned int type;
    unsigned int pad44;
    unsigned long long key0;
    unsigned long long key1;
    unsigned int expiry;
    unsigned int pad5c;
};

struct HeapFunctor {
    const void* vtbl;
    void* arr;
};

// The {text, status} record handed to sub_14093c370 is ONE 0x20-byte object in retail: [rsp+0x28] = text BSString,
// [rsp+0x38] = status BSString (Hex-Rays v30/v31 and v32/v33), passed as `&v30`; the callee reads the second string at
// +0x10. (Was: two separate locals -> the callee read whatever followed the first one: crash on the first objective
// notification, sub_14010d710 reading 0x3D.)
struct StrPair {
    BSStr a;                            // +0x00
    BSStr b;                            // +0x10
};
static_assert(sizeof(StrPair) == 0x20, "objective text pair");

static __forceinline void initStr(BSStr* s) {
    s->data = nullptr;
    *(unsigned int*)&s->len = 0;
    s->pad = 0;
}

}
extern "C" void HUDNotifications_DestroyEntryArray(void* self);  // 14093b770
extern "C" long long HUDObject_Teardown(char* self);  // 14093ba60
extern "C" void operator_delete_sized(__int64 aw1);  // 1415a743c
namespace {
struct Base {
    char pad[0x28];
    __forceinline ~Base() { HUDObject_Teardown((char*)this); }
};

struct SubArr {
    char pad[0x18];
    __forceinline ~SubArr() { HUDNotifications_DestroyEntryArray(this); }
};

struct Obj : Base {
    SubArr arr28;
    void* p40;
    uint32_t f48;
    uint32_t pad4C;
    int* p50;
    void* p58;
    uint32_t f60;
    uint32_t pad64;
    int* p68;
    uint64_t f70;

    static void operator delete(void* p) noexcept {
        operator_delete_sized((__int64)p);
    }

    __forceinline ~Obj() {
        if ((f60 >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p58, (char*)&p58, p68);
            p58 = nullptr;
        }
        if ((f48 >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(p40, (char*)&p40, p50);
            p40 = nullptr;
        }
    }
};
}
struct DialogueResponseEntry;
struct TESQuest;
struct BSStr_1409364b0;
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" void BGSQuestInstanceText_ParseString(DialogueResponseEntry* a, const TESQuest* p, int n);  // 140399c40
extern "C" int DAT_14369a278;
extern "C" UIMessageQueue* DAT_1421a05c0;
extern "C" InterfaceStrings* DAT_1421a05c8;
extern "C" const char* DAT_1420aef48;
namespace {
struct TagScope {
    int* p;
    int old;
    TagScope(int* q) : p(q), old(*q) { *q = 0x46; }
    ~TagScope() { *p = old; }
};
struct TmpStr {
    char* p;
    int len;
};
}

// sub_140936a80  name: HUDNotifications::RegisterHUDComponent  // src: COMMONLIB (vtable slot 0x3: void RegisterHUDComponent(FxDelegateArgs& a_params) override)
// sub_140936a80: copy two sub-objects from a2->0x28, call sub_140cf5a40 with flag, tail-call sub_140cf72b0.
void HUDNotifications::RegisterHUDComponent(FxDelegateArgs* params /* src: GUESS (high) */) {
    SKD_FN(140936a80);
    Struct_140936a80_o* o = (Struct_140936a80_o*)params;  // src: GUESS (medium) FxDelegateArgs base
    GFxValue_assign((long long*)&this->root, (long long*)o->_args);
    GFxValue_assign((long long*)&this->root_40, &o->_args->unk30);
    unsigned int flagsWord = ((Struct_140936a80_root_40*)(&this->root_40))->valueType;  // src: GUESS (medium) flags word at 0x48
    bool flag = ((unsigned char)flagsWord & 0x8f) == 8;  // src: GUESS (low) state bit test on flags
    GFxValue_ObjectInterface_GetMember((Struct_140cf5a40*)(*(void***)&this->root_40), *(VObj**)&((Struct_140936a80_root_40*)(&this->root_40))->rootObject, str_ObjectivesA,
                                       (char*)&this->objectives, flag);
    GFxValue_ObjectInterface_SetArraySize(*(void**)&this->objectives, ((Struct_140936a80_objectives*)(&this->objectives))->arrayValue, 0x28);
}

// sub_140936b10  name: HUDNotifications::CleanUp  // src: COMMONLIB (vtable slot 0x4: void CleanUp() override)
// sub_140936b10 - quest notification (letter) menu: clear the letter entry array, blank the two quest-name text
// fields and re-read the "letterN" display objects, then cache the first float of the HUD scale query at +0x74.
void HUDNotifications::CleanUp() {
    SKD_FN(140936b10);
    char* entry = (char*)this->queue.data;  // src: GUESS (medium)
    if (entry) {
        unsigned count = this->queue.size;  // src: GUESS (medium)
        if (count) {
            u64 remaining = count;  // src: GUESS (low)
            do {
                BSTArray_dtor_3b810(entry + 0x28);
                BSFixedString_Release((BSStringPool__Entry*)(entry + 0x20));
                FreeBlockAndNull((void**)(entry + 0x10));
                FreeBlockAndNull((void**)entry);
                entry += 0x60;
                --remaining;
            } while (remaining);
        }
        BSTArrayHeapAllocator_Deallocate((void**)&this->queue);
        this->queue.size = 0;
    }
    GFxValue_ObjectInterface_RemoveElements(this->objectives.objectInterface, (char*)this->objectives.value, 0, -1);

    blankText((char*)this->view, "QuestNotification.AnimLetter.QuestName");
    blankText((char*)this->view, "QuestNotification.ShoutLetter.QuestName");

    GFxVal letterObj;  // src: GUESS (medium)
    FmtStr fmtBuf;  // src: GUESS (medium)
    fmtBuf.data = nullptr;
    fmtBuf.len = 0;
    FormatString_27190(&fmtBuf, "letter%u", 0);
    unsigned letterIdx = 1;  // src: GUESS (medium)
    char* fmtText;  // src: GUESS (low)
    for (;;) {
        fmtText = fmtBuf.data;
        const char* name = fmtText ? fmtText : str_Empty_19;  // src: GUESS (medium)
        if (!GFxValue_ObjectInterface_GetMember((Struct_140cf5a40*)this->root_40.objectInterface, (void*)this->root_40.value, (void*)name, (char*)&letterObj,
                                                (this->root_40.type & 0x8F) == 8))
            break;
        DisplayInfo letterInfo;  // src: GUESS (medium)
        GFxValue_ObjectInterface_GetDisplayInfo((unsigned long long*)letterObj.mgr, letterObj.val, (char*)&letterInfo);
        letterInfo.varsSet |= 0x20u;
        letterInfo.xScale = 0.0;
        GFxValue_ObjectInterface_SetDisplayInfo((unsigned long long*)letterObj.mgr, letterObj.val, (char*)&letterInfo);
        FormatString_27190(&fmtBuf, "letter%u", letterIdx);
        ++letterIdx;
    }

    float hudScale = 0.0f, hudScaleAux = 0.0f;  // src: GUESS (low)
    CharacterProgression_GetLevelInfo((unsigned int**)g_pPlayer->skills, (unsigned int*)&hudScale, &hudScaleAux);
    this->levelPoints = hudScale;

    if (fmtText) {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        MemoryManager_Instance_cbuffer.Deallocate(fmtText, false);
    }
}

// sub_140936de0  name: HUDNotifications::Update  // src: COMMONLIB (vtable slot 0x1: void Update() override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140936de0: processes queued HUD notifications and invokes CanShowNotification / ShowNotification on the HUD menu GFxMovieView
void HUDNotifications::Update() {
    SKD_FN(140936de0);
    HUDNotifications* hud /* src: GUESS (medium) */ = this;
    GFxValue canShow;
    unsigned char ok = GFxValue_ObjectInterface_Invoke(
        (void**)hud->root_40.objectInterface,
        (char*)hud->root_40.value,
        (long long)&canShow,
        "CanShowNotification",
        nullptr,
        0,
        (hud->root_40.type & 0x8F) == 8);

    if (ok && canShow.BValue) {
        unsigned int count = hud->queue.size;
        NotificationItem* it = count ? (NotificationItem*)hud->queue.data : nullptr;
        for (; it != (count ? (NotificationItem*)hud->queue.data + count : nullptr); ++it) {
            if (appTimer > it->time) {
                unsigned int t = it->type;
                if ((t - 14) <= 2 || (t - 17) <= 2 || (t - 20) <= 2 || t == 26) {
                    GFxValue_ObjectInterface_RemoveElements(hud->objectives.objectInterface, (char*)hud->objectives.value, 0, -1);
                    unsigned int idx = 0;
                    unsigned int slot = 0;
                    size_t off = 0;
                    const char* defStr = &(*(char*)&str_Empty_19);
                    while (idx < it->objectivesCount) {
                        const char* objectiveText = *(const char**)((char*)it->objectivesData + off);
                        if (!objectiveText) objectiveText = defStr;
                        {
                            GFxValue textElem(objectiveText);
                            GFxValue_ObjectInterface_SetElement((long long*)hud->objectives.objectInterface, hud->objectives.value, slot, (__int64)&textElem);
                        }
                        const char* objectiveDetail = ((Struct_140936de0_objectivesData*)((char*)it->objectivesData + off))->detailText;
                        if (!objectiveDetail) objectiveDetail = defStr;
                        {
                            GFxValue detailElem(objectiveDetail);
                            GFxValue_ObjectInterface_SetElement((long long*)hud->objectives.objectInterface, hud->objectives.value, slot + 1, (__int64)&detailElem);
                        }
                        ++idx;
                        slot += 2;
                        off += 0x20;
                        if (slot >= 0x28)
                            break;
                    }
                    unsigned int clampedCount = 20;
                    if (it->objectivesCount < 20)
                        clampedCount = it->objectivesCount;

                    GFxValueElem args[9];

                    const char* title = it->title ? it->title : defStr;
                    args[0].SetString(title);

                    const char* status = it->status ? it->status : defStr;
                    args[1].SetString(status);

                    const char* sound = it->sound;
                    args[2].SetString(sound);

                    args[3].SetNumber((double)(unsigned int)clampedCount);

                    if (it->type == 20) {
                        args[4].SetNumber(kDouble_1);
                        float curPts = 0.0f;
                        float maxPts = 0.0f;
                        CharacterProgression_GetLevelInfo((unsigned int**)g_pPlayer->skills, (unsigned int*)&curPts, &maxPts);
                        unsigned short lvl = ((unsigned short (*)(char*))Actor_GetLevel)((char*)g_pPlayer);
                        args[5].SetNumber(lvl);

                        float prevPts = hud->levelPoints;
                        float startPct = (prevPts > curPts) ? 0.0f : (prevPts / maxPts);
                        args[6].SetNumber(startPct);

                        double endPct = curPts / maxPts;
                        args[7].SetNumber(endPct);

                        hud->levelPoints = curPts;
                        hud->time = appTimer;
                    } else if (it->type == 21) {
                        if (it->title)
                            defStr = it->title;
                        char* qName = SkipIDTagPrefix((char**)(it->quest + 0x30));
                        char buf[264];
                        crt_sprintf_s_18990(buf, 0x104, "%s - %s, %s", sShoutAdded, qName, defStr);
                        args[0].SetString(buf);
                        args[4].SetNumber(kDouble_3);
                        args[5].SetNumber(0.0);
                        args[6].SetNumber(0.0);
                        args[7].SetNumber(0.0);
                        TESFullName* subObj = (TESFullName*)(it->quest + 0x20);
                        const char* vres = subObj->GetFullName();
                        args[8].SetString(vres);
                    }

                    GFxValue_ObjectInterface_Invoke(
                        (void**)hud->root_40.objectInterface,
                        (char*)hud->root_40.value,
                        0,
                        "ShowNotification",
                        (char*)args,
                        9,
                        (hud->root_40.type & 0x8F) == 8);
                }

                NotificationItem* base = (NotificationItem*)hud->queue.data;
                ptrdiff_t idx = it - base;
                if (hud->queue.size == 1) {
                    if (base) {
                        BSTArray_dtor_3b810(&base->objectivesData);
                        BSFixedString_Release((BSStringPool__Entry*)&base->sound);
                        FreeBlockAndNull((void**)&base->status);
                        FreeBlockAndNull((void**)&base->title);
                        hud->queue.size = 0;
                    }
                } else {
                    NotificationItem* elem = &base[(unsigned int)idx];
                    BSTArray_dtor_3b810(&elem->objectivesData);
                    BSFixedString_Release((BSStringPool__Entry*)&elem->sound);
                    FreeBlockAndNull((void**)&elem->status);
                    FreeBlockAndNull((void**)&elem->title);
                    BSTArrayBase_MoveItems(&hud->queue.size, (char*)hud->queue.data, idx, (int)idx + 1, hud->queue.size - (int)idx - 1, 0x60);
                    --hud->queue.size;
                }
                break;
            }
        }
    }

    if (appTimer - hud->time > iLevelUpReminder) {
        float curPts = 0.0f;
        float maxPts = 0.0f;
        CharacterProgression_GetLevelInfo((unsigned int**)g_pPlayer->skills, (unsigned int*)&curPts, &maxPts);
        if (curPts > maxPts) {
            SendHUDMessage_ShowHUDMessage(sLevelUpAvailable, nullptr, true);
        }
        hud->time = appTimer;
    }
}

// sub_140937570  name: HUDNotifications::ProcessMessage  // src: COMMONLIB (vtable slot 0x2: bool ProcessMessage(UIMessage* a_message) override)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140937570 - quest-notification letter list: given a message record (a2), either rewrites the text of the
// existing matching entry (types 0x11..0x13) or builds a new 0x60-byte entry (name, description, icon string,
// sub-object, type, key, timestamp) and appends it to the entry array at this+0x28.
//
// Entry layout (0x60): +0 BSStr name, +0x10 BSStr desc, +0x20 char* icon, +0x28 sub-object (0x18),
// +0x40 type, +0x48/+0x50 key pair, +0x58 expiry tick.
bool HUDNotifications::ProcessMessage(UIMessage* message__p /* src: GUESS (medium) */) {
    SKD_FN(140937570);
    UIMessage* message = message__p;
    if (!message)
        return 0;
    if (message->type)
        return 0;
    HUDData* msgRec = (HUDData*)message->data;  // src: GUESS (medium)
    if (!msgRec)
        return 0;

    bool hasKeyMatch = false, hasTypeMatch = false;  // src: GUESS (medium)
    unsigned keyIdx = 0, typeIdx = 0;  // src: GUESS (medium)
    unsigned long long key = (unsigned long long)msgRec->quest;
    if (key && this->queue.size) {
        Struct_140937570_base* base = (Struct_140937570_base*)this->queue.data;
        unsigned n = this->queue.size;
        char* t = (char*)&base->messageType;
        char* k = (char*)&base->questKey;
        unsigned i = 0;
        do {
            if (*(unsigned long long*)k == key && *(unsigned*)t - 0xe <= 2) {
                keyIdx = i;
                hasKeyMatch = true;
            } else if (*(unsigned*)t - 0x11 <= 2) {
                typeIdx = i;
                hasTypeMatch = true;
            }
            ++i;
            k += 0x60;
            t += 0x60;
        } while (i < n);
    }

    if (msgRec->type - 0x11 <= 2 && (hasKeyMatch || hasTypeMatch)) {
        StrPair tp;
        BSStr& tA = tp.a;
        BSStr& tB = tp.b;
        initStr(&tA);
        initStr(&tB);
        const char* nm = msgRec->text.data ? (char*)msgRec->text.data : str_Empty_19;
        BSString_Set_0d710(&tA, nm, 0);
        int ty = msgRec->type;
        if (ty == 0x12)
            BSString_Set_0d710(&tB, sHUDCompleted, 0);
        else if (ty == 0x13)
            BSString_Set_0d710(&tB, sHUDFailed, 0);
        unsigned idx = hasKeyMatch ? keyIdx : typeIdx;
        BSTArray_BSStringPair_Push((char*)&((Struct_140937570_unk28_el*)(((Struct_140937570_data*)this->queue.data)->stringPairs))[idx], &tp);
        FreeBlockAndNull((void**)&tB);
        FreeBlockAndNull((void**)&tA);
        return 1;
    }

    Entry rec;
    sub_14093b590((char*)&rec);
    rec.key0 = (unsigned long long)msgRec->quest;
    rec.key1 = (unsigned long long)msgRec->wordOfPower;
    const char* entryText = msgRec->text.data ? (char*)msgRec->text.data : str_Empty_19;
    BSString_Set_0d710(&rec.name, entryText, 0);
    rec.type = msgRec->type;
    rec.expiry = appTimer + iObjectivesWaitTime_Interface;
    char ok = 1;
    bool doInsert = true;

    switch (rec.type) {
    case 0xE:
        BSString_Set_0d710(&rec.desc, sHUDStarted, 0);
        BSFixedString_assign_b11e0(&rec.icon, g_strUIQuestNew);
        break;
    case 0xF:
        BSString_Set_0d710(&rec.desc, sHUDCompleted, 0);
        BSFixedString_assign_b11e0(&rec.icon, g_strUIQuestComplete);
        break;
    case 0x10:
        BSString_Set_0d710(&rec.desc, sHUDFailed, 0);
        BSFixedString_assign_b11e0(&rec.icon, g_strUIQuestUpdate);
        break;
    case 0x11:
    case 0x12:
    case 0x13: {
        rec.key0 = 0;
        unsigned esi = 0;
        char* d = rec.name.data;
        char* old = d;
        unsigned dx = rec.name.cap;
        if (dx < 1) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            d = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 1, 0, false);
            rec.name.data = d;
            dx = (d != nullptr);
            rec.name.cap = dx;
            unsigned m = 1;
            if (dx < m)
                m = dx;
            if (m == 0)
                esi = m - 1;
        }
        if (d) {
            if (dx < 1) {
                rec.name.len = 0;
            } else {
                bool eq = (d == str_Empty_19);
                if (d > str_Empty_19 && d <= str_Empty_19 + esi) {
                    crt_memmove_s_0c1d0(d, dx, str_Empty_19, esi);
                } else if (!eq) {
                    crt_memcpy_s_0c240(d, dx, str_Empty_19, esi);
                }
                rec.name.data[esi] = 0;
                rec.name.len = esi > 0xFFFFu ? 0xFFFFu : esi;
            }
            if (old != rec.name.data && old) {
                if (MemoryManager_Instance_uiinitFence != 2)
                    MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
                MemoryManager_Instance_cbuffer.Deallocate(old, false);
            }
        }
        StrPair tp;
        BSStr& tA = tp.a;
        BSStr& tB = tp.b;
        initStr(&tA);
        initStr(&tB);
        const char* letterText = msgRec->text.data ? (char*)msgRec->text.data : str_Empty_19;
        BSString_Set_0d710(&tA, letterText, 0);
        int ty = msgRec->type;
        if (ty == 0x12)
            BSString_Set_0d710(&tB, sHUDCompleted, 0);
        else if (ty == 0x13)
            BSString_Set_0d710(&tB, sHUDFailed, 0);
        BSTArray_BSStringPair_Push(rec.sub, &tp);
        FreeBlockAndNull((void**)&tB);
        FreeBlockAndNull((void**)&tA);
        break;
    }
    case 0x14:
        BSFixedString_assign_b11e0(&rec.icon, g_strUISkillIncrease);
        break;
    case 0x15:
    case 0x16:
        BSFixedString_assign_b11e0(&rec.icon, g_strMUSSpecialWordOfPower);
        break;
    case 0x1A: {
        Struct_140937570_p* p = (Struct_140937570_p*)BGSDefaultObjectManager_GetDefaultObject(9);
        char* musicTrack = p ? (char*)&p->musicTrack : nullptr;
        if ((char*)g_pBSMusicManager->current != musicTrack) {
            switch (msgRec->typeData) {
            case 1:
                BSFixedString_assign_b11e0(&rec.icon, g_strMUSDiscoveryCity);
                break;
            case 2:
                BSFixedString_assign_b11e0(&rec.icon, g_strMUSDiscoveryTown);
                break;
            case 4:
            case 7:
            case 8:
            case 0xC:
            case 0xF:
                BSFixedString_assign_b11e0(&rec.icon, g_strMUSDiscoveryDungeon);
                break;
            default:
                BSFixedString_assign_b11e0(&rec.icon, g_strMUSDiscoveryGeneric);
                break;
            }
        }
        break;
    }
    default:
        ok = 0;
        doInsert = false;
        break;
    }

    if (doInsert) {
        Struct_140937570_arr* arr = (Struct_140937570_arr*)&this->queue;
        HeapFunctor f;
        f.vtbl = vtbl_1417e16e8;
        f.arr = arr;
        unsigned idx = BSTArrayBase_AddUninitialized((unsigned*)&arr->count, &f, arr->capacity, 0x60);
        if (idx != 0xFFFFFFFFu)
            sub_14093ae60(arr, idx, 1, &rec);
    }

    BSTArray_dtor_3b810(rec.sub);
    BSFixedString_Release((BSStringPool__Entry*)&rec.icon);
    FreeBlockAndNull((void**)&rec.desc);
    FreeBlockAndNull((void**)&rec.name);
    return ok;
}

// sub_14093c080  name: HUDNotifications::~HUDNotifications  // src: COMMONLIB (vtable slot 0x0: ~HUDNotifications() override)
// sub_14093c080: scalar deleting destructor for 0x78-byte object
// locals: src: GUESS (confidence: medium) (named from their use)
void* HUDNotifications::DeletingDtor(unsigned int flags) {
    SKD_FN(14093c080);
    Obj* notifications = (Obj*)this;
    notifications->Obj::~Obj();
    if (flags & 1)
        Obj::operator delete(notifications);
    return notifications;
}

// sub_1409364b0  name: HUDNotifications::ShowNotification  // src: LE_MAP (?ShowNotification@HUDNotifications@@SAXW4HUD_DATA_TYPE@@PBDPAVTESQuest@@PAVBGSQuestObjective@@@Z, matched within its source file (tools: small pool), confidence: medium: score 11.0, gap 6.6)
// Sets TLS tag 0x46 around a log/string-build routine (sub_1409364b0).
// static
HUDData* HUDNotifications::ShowNotification(int hudType /* src: GUESS (medium) */, const char* text /* src: GUESS (medium) */, TESQuest* quest /* src: GUESS (high) */, BGSQuestObjective* ctx /* src: GUESS (low) */) {
    SKD_FN(1409364b0);
    char* tlsBase = (char*)__readgsqword(0x58);  // thread-local storage base (src: GUESS (low))
    int* tagSlot = (int*)(((char**)tlsBase)[(size_t)(unsigned)g_tls_index] + 0x768);  // src: GUESS (medium)
    TagScope tagGuard(tagSlot);  // src: GUESS (low)
    HUDData* result = nullptr;  // src: GUESS (high) (returned hud pointer, or null)
    if (text && *text) {
        if ((unsigned)(hudType - 0xE) <= 6) {
            HUDData* hud = g_pUIMessageQueue->CreateUIMessageData((void**)(&g_pInterfaceStrings->hudData));  // src: GUESS (medium)
            result = hud;
            if (hud) {
                ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&hud->text, text, 0);
                hud->quest = quest;
                hud->type = hudType;
                if (quest)
                    BGSQuestInstanceText_ParseString((DialogueResponseEntry*)&hud->text, quest, quest->currentInstanceID);
                if (ctx && (*(char*)&ctx->flags & 1)) {
                    TmpStr tmpStr;  // src: GUESS (medium)
                    tmpStr.p = nullptr;
                    tmpStr.len = 0;
                    ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&tmpStr, sOr, 0);
                    BSString_Append_497e0(&tmpStr, " ");
                    char* fallbackA = str_Empty_19;  // src: GUESS (low)
                    if (hud->text.data)
                        fallbackA = hud->text.data;
                    BSString_Append_497e0(&tmpStr, fallbackA);
                    char* builtStr = tmpStr.p;  // src: GUESS (medium)
                    char* finalText = str_Empty_19;  // src: GUESS (low)
                    if (builtStr)
                        finalText = builtStr;
                    ((bool (*)(void* self, const char* src, unsigned int reserve))BSString_Set_0d710)(&hud->text, finalText, 0);
                    if (builtStr) {
                        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
                            MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
                        MemoryManager_Instance_cbuffer.Deallocate(builtStr, false);
                    }
                }
                g_pUIMessageQueue->AddMessage(&g_pInterfaceStrings->hudMenu, 0, hud);
            }
        }
    }
    return result;
}
