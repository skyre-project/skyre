// UISaveLoadManager: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/UISaveLoadManager.h
#include "types/UISaveLoadManager.h"
#include "types/BSWin32SaveDataSystemUtility.h"
#include <stdint.h>
#include "types/NiRefObject.h"
#include "types/FxDelegateArgs.h"
#include "types/BGSSaveLoadFileEntry.h"
#include "types/MemoryManager.h"
#include <windows.h>
#include <intrin.h>
#include "types/GFxMovieView.h"
#include "global_names.h"  // global names

namespace {
// Struct_14098ee80_self: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14098ee80_self {
    unsigned char _pad_0[0x8];
    void* uiSaveLoadManagerVtbl;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14098ee80_self) == 0x10, "Struct_14098ee80_self layout");
}
extern "C" char DAT_141985120[];
extern "C" char DAT_141985138[];
extern "C" UISaveLoadManager* DAT_1431e0140;
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" char* sub_14116f410(void* a);
extern "C" void BSTEventSource_BSSaveDataEvent_RegisterSink(void* rcx, void* rdx);  // 14062f900
struct BGSSaveLoadManager;
extern "C" BGSSaveLoadManager* DAT_143223e60;
extern "C" long long BGSSaveLoadManager_QueueSaveLoadTask(BGSSaveLoadManager* self, unsigned int cacheKey);  // 140625850
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, void* t, void* p);  // 140cf6890
namespace {
// Struct_140990340_args: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140990340_args {
    unsigned char _pad_0[0x10];
    double index;  // 10  src: GUESS (low)
};
static_assert(sizeof(Struct_140990340_args) == 0x18, "Struct_140990340_args layout");
}
namespace {
// Struct_140990340_a2: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140990340_a2 {
    unsigned char _pad_0[0x20];
    void* unk20;                        // 20
    void* unk28;                        // 28
    unsigned int unk30;                 // 30
    unsigned char _pad_34[0x4];
};
static_assert(sizeof(Struct_140990340_a2) == 0x38, "Struct_140990340_a2 layout");
}
struct MemoryManager;
extern "C" int FormatString_27190(void* a, const char* fmt, ...);  // 140127190
extern "C" void sub_1406146d0(BGSSaveLoadFileEntry* self, void* a2);
extern "C" char BGSSaveLoadFileEntry_IsCorrupt(BGSSaveLoadFileEntry* self);  // 140614900
extern "C" char* BGSSaveLoadManager_GetSaveFileList(char* a);  // 1406239f0
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" unsigned char GFxMovieView_CreateString(GFxMovieView* view, void* value, char* text);  // 14116f100
extern "C" long long BSScaleformExternalTexture_SetTexture(volatile long** self, volatile long* newObj);  // 14116f4f0
extern "C" int DAT_141908e30;
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
namespace {

struct RefObj {
    void** vtbl;
    volatile long refCount;
};

struct SmartPtr {
    RefObj* p;
    __forceinline SmartPtr() : p(nullptr) {}
    __forceinline ~SmartPtr() {
        if (p && _InterlockedExchangeAdd(&p->refCount, -1) == 1) {
            ((NiRefObject*)p)->DeleteThis();
        }
    }
};

struct GFxVal {
    void* pObjectInterface;
    unsigned int type;
    unsigned int pad;
    uint64_t val;

    __forceinline GFxVal() : pObjectInterface(nullptr), type(0) {}

    __forceinline GFxVal(const GFxVal& src) {
        pObjectInterface = nullptr;
        type = src.type;
        val = src.val;
        if ((unsigned char)(src.type >> 6) & 1) {
            pObjectInterface = src.pObjectInterface;
            GFxValue_ObjectInterface_ObjectAddRef(pObjectInterface, (char*)this, (int*)val);
        }
    }

    __forceinline ~GFxVal() {
        if ((unsigned char)(type >> 6) & 1) {
            ((void (*)(void* unused, char* t, int* p))GFxValue_ObjectInterface_ObjectRelease)(pObjectInterface, (char*)this, (int*)val);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void Clear() {
        if ((unsigned char)(type >> 6) & 1) {
            ((void (*)(void* unused, char* t, int* p))GFxValue_ObjectInterface_ObjectRelease)(pObjectInterface, (char*)this, (int*)val);
            pObjectInterface = nullptr;
        }
        type = 0;
    }

    __forceinline void SetBool(bool b) {
        if ((unsigned char)(type >> 6) & 1) {
            ((void (*)(void* unused, char* t, int* p))GFxValue_ObjectInterface_ObjectRelease)(pObjectInterface, (char*)this, (int*)val);
            pObjectInterface = nullptr;
        }
        type = 2;
        *(bool*)&val = b;
    }

    __forceinline void SetNumber(double d) {
        if ((unsigned char)(type >> 6) & 1) {
            ((void (*)(void* unused, char* t, int* p))GFxValue_ObjectInterface_ObjectRelease)(pObjectInterface, (char*)this, (int*)val);
            pObjectInterface = nullptr;
        }
        type = 3;
        *(double*)&val = d;
    }

    __forceinline void SetString(uint64_t s) {
        if ((unsigned char)(type >> 6) & 1) {
            ((void (*)(void* unused, char* t, int* p))GFxValue_ObjectInterface_ObjectRelease)(pObjectInterface, (char*)this, (int*)val);
            pObjectInterface = nullptr;
        }
        type = 4;
        val = s;
    }

    __forceinline void SetMember(const char* name, GFxVal* v) {
        bool isDisp = (type & 0x8F) == 8;
        GFxValue_ObjectInterface_SetMember((void**)pObjectInterface, (char*)val, (void*)name, v, isDisp);
    }
};

struct BSString {
    char* data;
    uint32_t lenCap;

    __forceinline BSString() : data(nullptr), lenCap(0) {}
    __forceinline ~BSString() {
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
            MemoryManager_Instance_cbuffer.Deallocate(data, false);
        }
    }
};

}

// sub_14098ee80  name: UISaveLoadManager::UISaveLoadManager  // src: GUESS (confidence: medium) (sets the vtables and empties the members; Shutdown is 14098f390)
// sub_14098ee80: object constructor; sets vtables, zeroes fields, calls sub-inits, returns this.
UISaveLoadManager* UISaveLoadManager::Shutdown() {
    SKD_FN(14098ee80);
    UISaveLoadManager* self = this;  // src: GUESS (medium)
    char* t = (char*)&static_cast<BSTSingletonSDM&>(*self);  // src: GUESS (low)
    if (t)
        *(void**)&UISaveLoadManager_pInstance = t - 0x10;
    else
        UISaveLoadManager_pInstance = 0;
    *(void**)self = UISaveLoadManager_vftable;
    ((Struct_14098ee80_self*)self)->uiSaveLoadManagerVtbl = UISaveLoadManager_vftable_BSTEventSink;
    sub_14116f410(&self->screenshotTexture);
    this->entryList.objectInterface = nullptr;
    this->entryList.type = 0;
    BSFixedString_ctor_b0f90(&self->menuName, nullptr);
    this->nextSaveIndex = 0;
    this->lastBatchUpdateTime = 0;
    *(unsigned short*)&self->batchSize = 0;
    BSWin32SaveDataSystemUtility* utility = BSWin32SaveDataSystemUtility::GetSingleton();  // src: GUESS (medium)
    BSTEventSource_BSSaveDataEvent_RegisterSink(&utility->sinks, self);
    return self;
}

// sub_14098f410  name: UISaveLoadManager::ResetSaveList  // src: LE_MAP (?ResetSaveList@UISaveLoadManager@@QAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Clears state fields and releases the embedded GFxValue at +0x30.
void UISaveLoadManager::ResetSaveList() {
    SKD_FN(14098f410);
    BGSSaveLoadManager_QueueSaveLoadTask(pSaveLoadManager, 0x10008000u);
    this->lastBatchUpdateTime = 0;
    this->nextSaveIndex = 0;
    *(uint8_t*)&this->loadingSaves = 0;
    // Flag bit 6 of the word at +0x38 marks the GFxValue at +0x30 as holding a managed object; release it.
    if ((unsigned char)(this->entryList.type >> 6) & 1) {
        GFxValue_ObjectInterface_ObjectRelease(this->entryList.objectInterface, &this->entryList, (int*)this->entryList.value);
        this->entryList.objectInterface = nullptr;
    }
    this->entryList.type = 0;
}

// sub_140990340  name: UISaveLoadManager::PrepSaveGameScreenshot  // src: LE_MAP (?PrepSaveGameScreenshot@UISaveLoadManager@@QAE_NABVFxDelegateArgs@@@Z, matched by unique string "dateString")
// sub_140990340: populates GFxValue save-game metadata (corrupt, obsolete, name, raceName, level, playTime, dateString)
char UISaveLoadManager::PrepSaveGameScreenshot(FxDelegateArgs* delegateArgs /* src: GUESS (medium) */) {
    SKD_FN(140990340);
    Struct_140990340_args* args = (Struct_140990340_args*)delegateArgs->_args;
    unsigned int idx = args->index;
    BGSSaveLoadFileEntry* elem = nullptr;

    if (idx < *(unsigned int*)(BGSSaveLoadManager_GetSaveFileList((*(char**)&pSaveLoadManager)) + 0x10)) {
        unsigned int count = *(unsigned int*)(BGSSaveLoadManager_GetSaveFileList((*(char**)&pSaveLoadManager)) + 0x10);
        BGSSaveLoadFileEntry** arr = *(BGSSaveLoadFileEntry***)BGSSaveLoadManager_GetSaveFileList((*(char**)&pSaveLoadManager));  // src: GUESS (confidence: low) (read off the code: arr -> BGSSaveLoadFileEntry)
        elem = arr[count - idx - 1];
    }

    if (!elem)
        return 0;

    elem->PopulateFileEntryData();
    if (elem->screenshotHeight > 0) {
        SmartPtr sp;
        sub_1406146d0(elem, &sp.p);
        if (sp.p) {
            BSScaleformExternalTexture_SetTexture((volatile long**)&this->screenshotTexture, (volatile long*)sp.p);
        }
    }

    if (delegateArgs->_numArgs <= 1)
        return 0;

    const GFxVal* srcArgs = (const GFxVal*)delegateArgs->_args;
    // FIX 2026-11-21 (ui2): the target is the SECOND argument (retail +0xdb: type [args+0x20], value [args+0x28],
    // interface [args+0x18]); the draft copied type/value of args[0] and the interface of args[1] -> SetMember on a
    // null interface ("Show All Saves" crash after sub_140d702d0 was written, sub_140cf8350+0x54).
    GFxVal target(srcArgs[1]);
    GFxVal prop;

    bool isCorrupt = BGSSaveLoadFileEntry_IsCorrupt(elem) != 0;
    prop.SetBool(isCorrupt);
    target.SetMember("corrupt", &prop);

    bool isObsolete = elem->saveVersion < kInt32_7;
    prop.SetBool(isObsolete);
    target.SetMember("obsolete", &prop);

    elem->PopulateFileEntryData();
    uint64_t namePtr = (uint64_t)elem->characterName.data;
    prop.SetString(namePtr);
    target.SetMember("name", &prop);

    elem->PopulateFileEntryData();
    uint64_t racePtr = (uint64_t)elem->characterRace.data;
    prop.SetString(racePtr);
    target.SetMember("raceName", &prop);

    elem->PopulateFileEntryData();
    int level = elem->characterLevel;
    prop.SetNumber(level);
    target.SetMember("level", &prop);

    elem->PopulateFileEntryData();
    uint64_t playTimePtr = (uint64_t)elem->playTime.data;
    prop.SetString(playTimePtr);
    target.SetMember("playTime", &prop);

    {
        BSString str;
        elem->PopulateFileEntryData();
        FILETIME ft = *(FILETIME*)&elem->saveTime.unk00;  // src: GUESS (confidence: low) (read off the code: member uint64_t member `saveTime.unk00` of BGSSaveLoadFileEntry, read as FILETIM)
        if (ft.dwHighDateTime != 0 || ft.dwLowDateTime != 0) {
            FILETIME localFt;
            SYSTEMTIME st;
            FileTimeToLocalFileTime(&ft, &localFt);
            FileTimeToSystemTime(&localFt, &st);
            FormatString_27190(&str, "%d/%d/%d", st.wMonth, st.wDay, st.wYear % 100u);
            const char* cstr = str.data ? str.data : "";
            GFxMovieView_CreateString(delegateArgs->_movieView, &prop, (char*)cstr);
        } else {
            prop.Clear();
        }
        target.SetMember("dateString", &prop);
        prop.Clear();
    }

    return 1;
}
