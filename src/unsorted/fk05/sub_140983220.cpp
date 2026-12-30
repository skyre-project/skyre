// name: `anonymous namespace'::UpdateStarText::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of `anonymous namespace'::UpdateStarText; the LE vtable of the same class and base has the same number of slots (1) and this function there)
// Reconstructs sub_140983220: formats quest objective marker info and pushes GFxValue entries
#include "polymorphic_object.h"
#include "types/TESFullName.h"
#include "types/ScrapHeap.h"
#include "types/BGSSkillPerkTreeNode.h"
#include "types/TESCondition.h"
#include "types/_A0xd9af04ff__pdateStarText.h"
#include "types/ActorValueInfo.h"
#include <intrin.h>
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_RefHolder_c: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RefHolder_c {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // 20
};
}

namespace {
// Struct_140983220_base: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140983220_base {
    void* unk00;                        // 00
    unsigned int type;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    char* text;  // 10  src: GUESS (medium)
};
}

namespace {
// Struct_140983220_firstNode_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140983220_firstNode_2 {
    unsigned char _pad_0[0x20];
    unsigned char fullName[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140983220_firstNode_2) == 0x28, "Struct_140983220_firstNode_2 layout");
}

namespace {
// Struct_140983220_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140983220_p {
    unsigned char _pad_0[0x44];
    unsigned int actorValue;                 // 44  src: GUESS (medium)
    int perkIndex;                          // 48  src: GUESS (low)
};
static_assert(sizeof(Struct_140983220_p) == 0x4C, "Struct_140983220_p layout");
}

namespace {
// Struct_140983220_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140983220_node {
    unsigned char _pad_0[0x78];
    Struct_140983220_node* nextPerk;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140983220_node) == 0x80, "Struct_140983220_node layout");
}

namespace {
struct Struct_140983220_firstNode;
}
namespace {
// Struct_140983220_res_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140983220_res_2 {
    unsigned char _pad_0[0x40];
    Struct_140983220_firstNode* perk;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140983220_res_2) == 0x48, "Struct_140983220_res_2 layout");
}

namespace {
// Struct_140983220_firstNode: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140983220_firstNode {
    unsigned char _pad_0[0x78];
    void* nextPerk;  // 78  src: GUESS (medium)
};
static_assert(sizeof(Struct_140983220_firstNode) == 0x80, "Struct_140983220_firstNode layout");
}

namespace {
// Struct_140983220_arr8_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140983220_arr8_2 {
    unsigned char _pad_0[0x18];
    unsigned int count;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140983220_arr8_2) == 0x1C, "Struct_140983220_arr8_2 layout");
}

namespace {
// Struct_140983220_arr28: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140983220_arr28 {
    unsigned char _pad_0[0x8];
    unsigned int capacity;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int count;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140983220_arr28) == 0x14, "Struct_140983220_arr28 layout");
}

namespace {
// Struct_140983220_arr8: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140983220_arr8 {
    unsigned char _pad_0[0x8];
    void* entries;                        // 08  src: GUESS (medium)
    unsigned int capacity;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140983220_arr8) == 0x18, "Struct_140983220_arr8 layout");
}

namespace {
// Struct_140983220_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140983220_obj {
    unsigned char _pad_0[0x40];
    unsigned int type;  // 40  src: GUESS (low)
    unsigned char _pad_44[0xC];
    void* posPtr;  // 50  src: GUESS (low)
};
static_assert(sizeof(Struct_140983220_obj) == 0x58, "Struct_140983220_obj layout");
}

namespace {
// Struct_140983220_res: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140983220_res {
    unsigned char _pad_0[0x40];
    Struct_140983220_node* perk;  // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_140983220_res) == 0x48, "Struct_140983220_res layout");
}

namespace {
struct Arr;
struct Elem;
struct MemoryManager;
struct IAllocatorFunctor;
typedef unsigned long long u64;
}

extern "C" void* MemoryManager_func_0b9b0(void);  // 14010b9b0
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" ActorValueInfo* ActorValueList_GetActorValueInfo(unsigned int idx);  // 1404432f0
extern "C" char* BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor(char* table);  // 1404469c0
extern "C" long long ActorValueInfo_FreeEntryArray(char* self);  // 140446b20
extern "C" bool Actor_HasPerk(char* a, char* b);  // 14069f920
extern "C" int BGSSkillPerkTreeNode_ForEachNode_GetPerkNode(BGSSkillPerkTreeNode* self, void* set);  // 1409812b0
extern "C" unsigned BSTArray_PushBack_83990(Arr* a, Elem* src);  // 140983990
extern "C" ScrapHeap* MemoryManager_GetThreadScrapHeap_dd7e0(MemoryManager* self, const char* name);  // 140cdd7e0
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" unsigned long long NiCamera_WorldPtToScreenPtNoClip(long long self, float* worldPoint, float* screenX, float* screenY, float* depth, float minAbsW);  // 140ef0fb0

extern "C" __declspec(dllimport) int strcpy_s(char* dst, size_t sizeInBytes, const char* src);

extern "C" char* DAT_143230778;
extern "C" const float DAT_141829404;
extern "C" const float DAT_141b5be28;
extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_1417e16e8[];

namespace {

struct IAllocatorFunctor {
    void** vftable;
    void* allocator;
};

struct Elem {
    void* obj;
    unsigned int type;
    unsigned int pad;
    union {
        const char* str;
        double num;
        int* ptr;
    } val;

    __forceinline Elem(const char* s) : obj(0), type(4), pad(0) {
        val.str = s;
    }
    __forceinline Elem(double d) : obj(0), type(3), pad(0) {
        val.num = d;
    }
    __forceinline ~Elem() {
        if ((unsigned char)(type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, val.ptr);
        }
    }
};

struct VisitorInner {
    char data[0x28];
    __forceinline ~VisitorInner() {
        ActorValueInfo_FreeEntryArray(data);
    }
};

struct Visitor {
    void* vftable;
    VisitorInner inner;
    char* res;
    int val;
    int pad;

    __forceinline Visitor(int v) {
        BSTScrapHashMap_BGSSkillPerkTreeNode_bool_ctor((char*)this);
        res = 0;
        val = v;
    }
};

struct RefHolder {
    char* p;
    __forceinline ~RefHolder() {
        char* c = p;
        if (c && _InterlockedExchangeAdd((volatile long*)&((Struct_RefHolder_c*)c)->unk20[0], -1) == 1) {
            ((PolymorphicObject*)c)->DeletingDtor(1);
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" long long sub_140983220(_A0xd9af04ff__pdateStarText* view /* src: GUESS (low) */, RefHolder* starRef /* src: GUESS (low) */) {
    struct ByValue {
        RefHolder* h;
        __forceinline ~ByValue() { h->~RefHolder(); }
    } release = {starRef};  // starRef is a by-value smart pointer: the callee releases it (retail +0x3e5)
    Struct_140983220_obj* obj = (Struct_140983220_obj*)starRef->p;
    if (obj->type == 0) {
        float* posPtr = (float*)obj->posPtr;
        float pos[3];
        pos[0] = posPtr[0x28];
        pos[1] = posPtr[0x29];
        pos[2] = posPtr[0x2A];

        float z = 0.0f;
        float x = 0.0f;
        float y = 0.0f;

        NiCamera_WorldPtToScreenPtNoClip(view->camera, pos, &x, &y, &z, kFloat_1em5);

        if (z > 0.0f && x >= 0.0f) {
            float one = kFloat_1_copy10;
            if (x <= one && y >= 0.0f && y <= one) {
                ActorValueInfo* mgr = ActorValueList_GetActorValueInfo(((Struct_140983220_p*)starRef->p)->actorValue);
                BGSSkillPerkTreeNode* unk118 = mgr->perkTree;
                int rank = ((Struct_140983220_p*)starRef->p)->perkIndex;

                Visitor vis(rank);
                BGSSkillPerkTreeNode_ForEachNode_GetPerkNode(unk118, &vis);

                Arr* arr28;
                Struct_140983220_res* res = (Struct_140983220_res*)vis.res;
                Struct_140983220_node* node = 0;
                if (res && (node = res->perk) != 0) {
                    int total = 0;
                    int count = 0;
                    char* lastActive = 0;
                    bool done = false;
                    do {
                        if (!done) {
                            if (Actor_HasPerk(g_pPlayer, (char*)node)) {
                                ++count;
                            } else {
                                done = true;
                            }
                            lastActive = (char*)node;
                        }
                        node = node->nextPerk;
                        ++total;
                    } while (node);

                    Struct_140983220_firstNode* firstNode = ((Struct_140983220_res_2*)vis.res)->perk;
                    TESCondition* condition = (TESCondition*)(lastActive + 0x58);
                    char source[260];

                    if (firstNode->nextPerk != 0) {
                        bool flag = (unsigned char)condition->IsTrue((TESObjectREFR*)g_pPlayer, 0) != 0;
                        TESFullName* subObj = (TESFullName*)((Struct_140983220_firstNode_2*)firstNode)->fullName;  // src: GUESS (confidence: low) (read off the code: subObj -> TESFullName)
                        const char* name = subObj->GetFullName();
                        const char* color = flag ? "#FFFFFF" : "#999999";
                        crt_sprintf_s_18990(source, 0x104, "<font color='%s'>%s (%u/%u)</font>", color, name, count, total);
                    } else {
                        bool flag = (unsigned char)condition->IsTrue((TESObjectREFR*)g_pPlayer, 0) != 0;
                        TESFullName* subObj = (TESFullName*)((Struct_140983220_firstNode_2*)firstNode)->fullName;
                        const char* name = subObj->GetFullName();
                        const char* color = flag ? "#FFFFFF" : "#999999";
                        crt_sprintf_s_18990(source, 0x104, "<font color='%s'>%s</font>", color, name);
                    }

                    size_t len = strlen(source);
                    MemoryManager* mm = (MemoryManager*)MemoryManager_func_0b9b0();
                    ScrapHeap* sh = MemoryManager_GetThreadScrapHeap_dd7e0(mm, 0);
                    char* copy = (char*)sh->Allocate(len + 1, 8);
                    strcpy_s(copy, len + 1, source);

                    {
                        Struct_140983220_arr8* arr8 = (Struct_140983220_arr8*)&view->textCopies;
                        IAllocatorFunctor func1;
                        func1.vftable = vtbl_1417efb40;
                        func1.allocator = arr8;
                        unsigned idx1 = BSTArrayBase_AddUninitialized(&((Struct_140983220_arr8_2*)arr8)->count, &func1, arr8->capacity, 8);
                        if (idx1 != 0xFFFFFFFF) {
                            ((char**)(arr8->entries))[idx1] = copy;
                        }
                    }

                    arr28 = (Arr*)&view->movieArgs.data;
                    {
                        IAllocatorFunctor func2;
                        func2.vftable = vtbl_1417e16e8;
                        func2.allocator = arr28;
                        unsigned idx2 = BSTArrayBase_AddUninitialized(&((Struct_140983220_arr28*)arr28)->count, &func2, ((Struct_140983220_arr28*)arr28)->capacity, 0x18);
                        if (idx2 != 0xFFFFFFFF) {
                            char* base = *(char**)arr28;
                            size_t off = (size_t)idx2 * 3;
                            ((Struct_140983220_base*)(&((unsigned long long*)base)[off]))->unk00 = 0;
                            ((Struct_140983220_base*)(&((unsigned long long*)base)[off]))->type = 4;
                            ((Struct_140983220_base*)(&((unsigned long long*)base)[off]))->text = copy;
                        }
                    }
                } else {
                    Elem eUnknown("Unknown");
                    arr28 = (Arr*)&view->movieArgs.data;
                    BSTArray_PushBack_83990(arr28, &eUnknown);
                }

                {
                    Elem eX((double)x);
                    BSTArray_PushBack_83990(arr28, &eX);
                }
                {
                    Elem eY((double)(one - y));
                    BSTArray_PushBack_83990(arr28, &eY);
                }
            }
        }
    }
    return 1;
}
