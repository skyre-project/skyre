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
    char* unk08;  // 08
};
}

namespace {
// Struct_1409a29d0_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a29d0_v6 {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
    unsigned char _pad_18[0x10];
    unsigned char unk28[0x28];          // 28  src: SHAPE (embedded object: address only)
    unsigned int unk50;                 // 50
    unsigned char _pad_54[0x88];
    unsigned char unkDC;  // DC
    unsigned char _pad_DD[0x2];
    unsigned char unkDF;  // DF
};
static_assert(sizeof(Struct_1409a29d0_v6) == 0xE0, "Struct_1409a29d0_v6 layout");
}

namespace {
// Struct_1409a29d0_a3: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409a29d0_a3 {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1409a29d0_a3) == 0x18, "Struct_1409a29d0_a3 layout");
}

extern "C" char DAT_14369a810[];
extern "C" volatile int DAT_14369ac98;

extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool GFxValue_ObjectInterface_SetMember(void** self, char* slot2, void* key, void* arg, char resolve);  // 140cf8350
extern "C" bool GFxValue_ObjectInterface_PushBack(void** a, char* obj, void* c);  // 140cf6ab0
extern "C" void BGSQuestInstanceText_ParseString(void* a, void* p, int n);  // 140399c40
extern "C" unsigned char TESQuest_GetActive(char* a);  // 1403d0720
extern "C" unsigned char GFxMovieView_CreateString(void* a1, void* a2, char* a3);  // 14116f100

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

extern "C" void sub_1409a29d0(Struct_1409a16f0* questsTab /* src: GUESS (medium) */, uint32_t* questEntry /* src: GUESS (medium) */, Struct_1409a29d0_a3* entryList /* src: GUESS (medium) */) {
    Struct_1409a29d0_v6* v6 = (Struct_1409a29d0_v6*)((Struct_1409a29d0_questEntry*)(*(uint64_t*)questEntry))->unk08;
    GFxVal v21;
    GFxVal v18;

    void* movie = questsTab->unk10;
    (*(void(__fastcall**)(void*, GFxVal*, void*, void*, int))(*(uint64_t*)movie + 0x68))(
        movie, &v21, nullptr, nullptr, 0);

    char* subObj = (char*)&v6->unk28;
    const char* v7 = (*(const char*(__fastcall**)(char*))(*(uint64_t*)subObj + 0x28))(subObj);

    BSStr text(v7);
    BGSQuestInstanceText_ParseString(&text, v6, questEntry[2]);

    const char* v8 = text.data ? text.data : "";
    GFxMovieView_CreateString(questsTab->unk10, &v18, (char*)v8);
    v21.SetMember("text", &v18);

    v18.SetNumber(v6->unk14);
    v21.SetMember("formID", &v18);

    v18.SetNumber((double)(int32_t)questEntry[2]);
    v21.SetMember("instance", &v18);

    bool isRunning = TESQuest_GetActive((char*)v6) && v6->unk50 == questEntry[2];
    v18.SetBool(isRunning);
    v21.SetMember("active", &v18);

    double stateNumber = ((v6->unkDC & 2) != 0 || v6->unk50 != questEntry[2]) ? 1.0 : 0.0;
    v18.SetNumber(stateNumber);
    v21.SetMember("completed", &v18);

    double unkDF = v6->unkDF;
    v18.SetNumber(unkDF);
    v21.SetMember("type", &v18);

    GFxValue_ObjectInterface_PushBack((void**)entryList->unk00, (char*)entryList->unk10, &v21);
}
