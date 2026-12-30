// name: UISaveLoadManager::UpdateSaveLoadListLoading  // src: LE_MAP (?UpdateSaveLoadListLoading@UISaveLoadManager@@QAEXAAV?$GPtr@VGFxMovieView@@@@@Z, matched by unique string "fileNum")
// sub_14098fcc0: populates and updates the SaveLoadPanel GFx list from the savegame list
#include "types/BGSSaveLoadFileEntry.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14098fcc0_pSaveLoadManager: the fields this code uses; src: SHAPE (4 accesses, class not known)
struct Struct_14098fcc0_pSaveLoadManager {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_14098fcc0_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098fcc0_mgr {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14098fcc0_mgr) == 0x18, "Struct_14098fcc0_mgr layout");
}

namespace {
// Struct_14098fcc0_mgrEnd: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098fcc0_mgrEnd {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14098fcc0_mgrEnd) == 0x18, "Struct_14098fcc0_mgrEnd layout");
}

namespace {
// Struct_14098fcc0_mgrNext: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14098fcc0_mgrNext {
    unsigned char _pad_0[0x10];
    unsigned int count;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_14098fcc0_mgrNext) == 0x18, "Struct_14098fcc0_mgrNext layout");
}

namespace {
// Struct_14098fcc0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14098fcc0_a1 {
    unsigned char _pad_0[0x30];
    void* listInterface;                        // 30  src: GUESS (medium)
    unsigned int listType;                 // 38  src: GUESS (medium)
    unsigned char _pad_3C[0x4];
    void* listHandle;  // 40  src: GUESS (medium)
    unsigned char _pad_48[0x8];
    unsigned int index;                 // 50  src: GUESS (low)
    int indexOffset;                          // 54  src: GUESS (medium)
    unsigned long long lastBatchTime;           // 58  src: GUESS (medium)
    unsigned char _pad_60[0x1];
    unsigned char isPopulating;  // 61  src: GUESS (medium)
    unsigned char _pad_62[0x6];
};
static_assert(sizeof(Struct_14098fcc0_a1) == 0x68, "Struct_14098fcc0_a1 layout");
}

struct VObj;

extern "C" int BSString_Format_c9390(char* self0, const char* fmt, ...);  // 1401c9390
extern "C" bool sub_140614880(BGSSaveLoadFileEntry* self);
extern "C" bool sub_1406148c0(BGSSaveLoadFileEntry* self);
extern "C" char* BGSSaveLoadManager_GetSaveFileList(char* a);  // 1406239f0
extern "C" void SendSaveLoadBatchCompleteEvent(void* menu, bool isFinished, unsigned int processed, unsigned int total);  // 140991670
extern "C" char GFxValue_ObjectInterface_GetElement(void** rootHandle, void* arrayObj, int index, void* tag);  // 140cf5820
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" bool BSFixedString_IsEmpty(char* a);  // 140eb1270

extern "C" char DAT_141b58020;
extern "C" const char* DAT_1420ac350;
extern "C" const char* DAT_1420ae528;
extern "C" const char* DAT_1420ae540;
extern "C" char* DAT_143223e60;

namespace {

struct GFxValue {
    void** pObjectInterface;
    uint32_t Type;
    uint32_t pad0C;
    union {
        double NValue;
        const char* SValue;
        char* Slot2;
        int* PValue;
        VObj* ObjValue;
        uint8_t BValue;
    };

    __forceinline GFxValue() : pObjectInterface(nullptr), Type(0) {}

    __forceinline ~GFxValue() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, PValue);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void CleanManaged() {
        if ((Type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(pObjectInterface, (char*)this, PValue);
            pObjectInterface = nullptr;
        }
    }

    __forceinline void SetString(const char* s) {
        CleanManaged();
        Type = 4;
        SValue = s;
    }

    __forceinline void SetNumber(double n) {
        CleanManaged();
        Type = 3;
        NValue = n;
    }

    __forceinline bool SetMember(const char* name, GFxValue* val) {
        bool isDisplayObj = (uint8_t)(Type & 0x8F) == 8;
        return GFxValue_ObjectInterface_SetMember(pObjectInterface, Slot2, (void*)name, val, isDisplayObj);
    }

    __forceinline bool GetMember(const char* name, GFxValue* val) {
        bool isDisplayObj = (uint8_t)(Type & 0x8F) == 8;
        return GFxValue_ObjectInterface_GetMember(pObjectInterface, ObjValue, (void*)name, (char*)val, isDisplayObj);
    }
};

struct FormattedBuf {
    char buf[0x108];
    const char* ptr;
    uint32_t len;
    uint32_t pad;
};

}  // namespace

extern "C" void sub_14098fcc0(Struct_14098fcc0_a1* state /* src: GUESS (medium) */, void** menu /* src: GUESS (medium) */, bool checkPanel /* src: GUESS (medium) */) {
    if (!state->isPopulating)
        return;
    if ((state->listType & 0x8F) != 7)
        return;
    if (state->lastBatchTime != 0 &&
        (uint64_t)GetTickCount() - state->lastBatchTime <= 0x3E8)
        return;

    Struct_14098fcc0_mgr* mgr = (Struct_14098fcc0_mgr*)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager);
    uint32_t idx = state->index;
    if (idx < mgr->count) {
        do {
            BGSSaveLoadFileEntry* item = nullptr;
            if (idx < *(uint32_t*)&((Struct_14098fcc0_pSaveLoadManager*)(BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager)))->count) {
                uint32_t count = *(uint32_t*)&((Struct_14098fcc0_pSaveLoadManager*)(BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager)))->count;
                char** data = *(char***)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager);
                item = (BGSSaveLoadFileEntry*)data[count - idx - 1];
            }

            GFxValue elem;
            GFxValue val;
            if (GFxValue_ObjectInterface_GetElement((void**)state->listInterface, state->listHandle,
                                                    (int)state->index + state->indexOffset, &elem)) {
                if (sub_1406148c0(item)) {
                    val.SetString(sAutosaveAbbrev);
                } else if (sub_140614880(item)) {
                    val.SetString(sQuicksaveAbbrev);
                } else {
                    int num = item->saveNumber;
                    if (num == -1) {
                        item->PopulateFileEntryData();
                        num = item->saveNumber;
                    }
                    val.SetNumber((double)(unsigned int)num);
                }
                elem.SetMember("fileNum", &val);

                FormattedBuf strBuf;
                strBuf.ptr = nullptr;
                strBuf.len = 0;

                if (BSFixedString_IsEmpty((char*)&item->currentLocation))
                    item->PopulateFileEntryData();

                const char* rawText = item->currentLocation.data;
                const char* textArg;
                if (rawText && *rawText) {
                    if (BSFixedString_IsEmpty((char*)&item->currentLocation))
                        item->PopulateFileEntryData();
                    textArg = item->currentLocation.data;
                } else {
                    textArg = sMenuDisplayUnknownLocationString;
                }

                const char* prefix = &str_Empty_19;
                if ((uint8_t)item->modded != 0)
                    prefix = "[M]";

                BSString_Format_c9390(strBuf.buf, "%s%s", prefix, textArg);

                const char* finalStr = &str_Empty_19;
                if (strBuf.ptr)
                    finalStr = strBuf.ptr;

                val.SetString(finalStr);
                elem.SetMember("text", &val);
            }

            ++state->index;
            Struct_14098fcc0_mgrNext* mgrNext = (Struct_14098fcc0_mgrNext*)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager);
            idx = state->index;
            if (idx >= mgrNext->count)
                break;
        } while (true);
    }

    if (*(uint32_t*)&((Struct_14098fcc0_pSaveLoadManager*)(BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager)))->count == 0) {
        state->index = 0;
        state->lastBatchTime = 0;
    }

    if (state->index == *(uint32_t*)&((Struct_14098fcc0_pSaveLoadManager*)(BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager)))->count) {
        state->isPopulating = 0;
    }

    if (checkPanel && state->lastBatchTime == 0) {
        GFxValue panel;
        void* view = *menu;
        (*(void (**)(void*, GFxValue*, const char*))(*(char**)view + 0x88))(
            view, &panel, "QuestJournalFader.Menu_mc.SystemFader.Page_mc.SaveLoadPanel");
        if ((panel.Type & 0x8F) != 0) {
            GFxValue isSaving;
            panel.GetMember("isSaving", &isSaving);
            if ((uint8_t)(isSaving.Type & 0x8F) == 2 && isSaving.BValue != 0) {
                ++state->index;
                ++*(uint32_t*)&state->indexOffset;
            }
        }
    }

    Struct_14098fcc0_mgrEnd* mgrEnd = (Struct_14098fcc0_mgrEnd*)BGSSaveLoadManager_GetSaveFileList(pSaveLoadManager);
    SendSaveLoadBatchCompleteEvent(menu, state->lastBatchTime == 0, state->index, mgrEnd->count);
    state->lastBatchTime = GetTickCount();
}
