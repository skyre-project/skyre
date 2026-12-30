// name: Journal_QuestsTab_AddQuestEntry  // src: GUESS (confidence: medium) (makes the movie object of a quest and adds it to the array)
// locals: src: GUESS (confidence: medium) (named from their use)
// Reconstructs sub_1409a29d0 (populates a Scaleform quest objective entry object and pushes it to an array)
#include "types/Struct_1409a16f0.h"
#include "types/MemoryManager.h"
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_1409a29d0_questEntry: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1409a29d0_questEntry {
    unsigned char _pad_0[0x8];
    char* quest;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_1409a29d0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a29d0_v6 {
    unsigned char _pad_0[0x14];
    int formId;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    unsigned char fullName[0x28];          // 28  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int currentInstanceId;                 // 50  src: GUESS (medium)
    unsigned char _pad_54[0x88];
    unsigned char questFlags;  // DC  src: GUESS (medium)
    unsigned char _pad_DD[0x2];
    unsigned char questType;  // DF  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a29d0_v6) == 0xE0, "Struct_1409a29d0_v6 layout");
}

namespace {
// Struct_1409a29d0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409a29d0_a3 {
    void* objectInterface;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    void* valueData;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a29d0_a3) == 0x18, "Struct_1409a29d0_a3 layout");
}

extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" void BGSQuestInstanceText_ParseString(void* a, void* p, int n);  // 140399c40
extern "C" unsigned char TESQuest_GetActive(char* a);  // 1403d0720
extern "C" unsigned char GFxMovieView_CreateString(void* view, void* value, char* text);  // 14116f100

namespace {
struct BSStr {
    char* data;
    uint32_t size;
    uint32_t pad;

    __forceinline BSStr(const char* src);
    __forceinline ~BSStr() {
        char* p = data;
        if (p) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(p, false);
            data = nullptr;
        }
    }
};

struct GFxVal {
    void* obj;
    uint32_t type;
    uint32_t pad;
    union {
        double num;
        bool b;
        int* ptr;
        char* slot2;
    };

    __forceinline GFxVal() : obj(nullptr), type(0) {}
    __forceinline ~GFxVal() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, ptr);
            obj = nullptr;
        }
    }
    __forceinline void Clear() {
        if ((type & 0x40) != 0) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, ptr);
            obj = nullptr;
        }
    }
    __forceinline void SetNumber(double v) {
        Clear();
        type = 3;
        num = v;
    }
    __forceinline void SetBool(bool v) {
        Clear();
        type = 2;
        b = v;
    }
    __forceinline void SetMember(const char* name, GFxVal* val) {
        GFxValue_ObjectInterface_SetMember((void**)obj, slot2, (void*)name, val, (type & 0x8F) == 8);
    }
};
}  // namespace

extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710

__forceinline BSStr::BSStr(const char* src) : data(nullptr), size(0) {
    BSString_Set_0d710(this, src, 0);
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409a29d0(Struct_1409a16f0* questsTab /* src: GUESS (medium) */, uint32_t* questEntry /* src: GUESS (medium) */, Struct_1409a29d0_a3* entryList /* src: GUESS (medium) */) {
    Struct_1409a29d0_v6* questData = (Struct_1409a29d0_v6*)((Struct_1409a29d0_questEntry*)(*(uint64_t*)questEntry))->quest;
    GFxVal entryObj;
    GFxVal scratchValue;

    void* movie = questsTab->unk10;
    (*(void(__fastcall**)(void*, GFxVal*, void*, void*, int))(*(uint64_t*)movie + 0x68))(
        movie, &entryObj, nullptr, nullptr, 0);

    char* subObj = (char*)&questData->fullName;
    const char* rawName = (*(const char*(__fastcall**)(char*))(*(uint64_t*)subObj + 0x28))(subObj);

    BSStr text(rawName);
    BGSQuestInstanceText_ParseString(&text, questData, questEntry[2]);

    const char* textPtr = text.data ? text.data : "";
    GFxMovieView_CreateString(questsTab->unk10, &scratchValue, (char*)textPtr);
    entryObj.SetMember("text", &scratchValue);

    scratchValue.SetNumber(questData->formId);
    entryObj.SetMember("formID", &scratchValue);

    scratchValue.SetNumber((double)(int32_t)questEntry[2]);
    entryObj.SetMember("instance", &scratchValue);

    bool isRunning = TESQuest_GetActive((char*)questData) && questData->currentInstanceId == questEntry[2];
    scratchValue.SetBool(isRunning);
    entryObj.SetMember("active", &scratchValue);

    double stateNumber = ((questData->questFlags & 2) != 0 || questData->currentInstanceId != questEntry[2]) ? 1.0 : 0.0;
    scratchValue.SetNumber(stateNumber);
    entryObj.SetMember("completed", &scratchValue);

    double unkDF = questData->questType;
    scratchValue.SetNumber(unkDF);
    entryObj.SetMember("type", &scratchValue);

    GFxValue_ObjectInterface_PushBack((void**)entryList->objectInterface, (char*)entryList->valueData, &entryObj);
}
