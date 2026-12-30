// name: Journal_QuestsTab::RequestQuestsData  // src: EXE (FxDelegate callback "RequestQuestsData" registered by sub_1409a1540, vtable slot of that class)
// sub_1409a16f0: populates the MapMenu entryList and sends FxResponseArgs<5> response
#include "types/Journal_QuestsTab.h"
#include "types/Struct_1409a16f0.h"
#include "types/PlayerCharacter.h"
#include <stdint.h>
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/_nested.h"

namespace {
// Struct_1409a16f0_DAT_1431dfd78: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409a16f0_DAT_1431dfd78 {
    unsigned char _pad_0[0x81];
    unsigned char unk81;  // 81
};
static_assert(sizeof(Struct_1409a16f0_DAT_1431dfd78) == 0x82, "Struct_1409a16f0_DAT_1431dfd78 layout");
}

namespace {
// Struct_1409a16f0_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a16f0_obj {
    unsigned char _pad_0[0xDF];
    unsigned char questType;  // DF  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a16f0_obj) == 0xE0, "Struct_1409a16f0_obj layout");
}

namespace {
// Struct_1409a16f0_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a16f0_form {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (medium)
    unsigned char _pad_1B[0xC1];
    unsigned char flags;  // DC  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a16f0_form) == 0xDD, "Struct_1409a16f0_form layout");
}

namespace {
// Struct_1409a16f0_ptr0: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a16f0_ptr0 {
    unsigned char _pad_0[0x8];
    unsigned long long ownerQuest;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409a16f0_ptr0) == 0x10, "Struct_1409a16f0_ptr0 layout");
}

namespace {
struct IAllocatorFunctor;
struct ScrapArray;
struct VObj;
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

extern "C" void* vtbl_1417e1408[];
extern "C" void* vtbl_1417efb40[];
extern "C" void* vtbl_14196f398[];
extern "C" void* vtbl_141987fb8[];

extern "C" unsigned int DAT_1420bc678;
extern "C" unsigned int DAT_1420bc67c;
extern "C" char* DAT_14219e5c0;
extern "C" char* DAT_1431dfd78;
extern "C" char* DAT_143230778;
extern "C" bool DAT_143258d90;

extern "C" void* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" long long* GFxValue_assign(long long* a, long long* b);  // 1405759c0
extern "C" void Journal_QuestsTab_AddQuestEntry(Struct_1409a16f0* questsTab, void* questEntry, void* entryList);  // 1409a29d0
extern "C" char* BSTArrayBase_ctor(char* a);  // 140ce0970
extern "C" unsigned BSTArrayBase_AddUninitialized(unsigned* size, IAllocatorFunctor* alloc, unsigned cap, unsigned arg);  // 140ce0a20
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(ScrapArray* arr);  // 140ce11f0
extern "C" bool GFxValue_ObjectInterface_GetMember(void** ctx, VObj* obj, void* x, char* var, bool flag);  // 140cf5a40
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" bool UI_QPauseMenuDisabled(char* a);  // 1411696e0
extern "C" long long FxDelegateArgs_Respond(long long self, long long* fxResponseArgs);  // 14117a8a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

namespace {

struct IAllocatorFunctor {
    void** vtbl;
    void* alloc;
};

struct ScrapElem {
    uint64_t ptr;
    uint32_t id;
    uint32_t pad;
};

struct ScrapArray {
    void* unk0;
    ScrapElem* data;
    uint32_t cap;
    uint32_t pad14;
    uint32_t size;
    uint32_t pad1C;

    __forceinline ScrapArray() : unk0(nullptr), data(nullptr), cap(0) {
        BSTArrayBase_ctor((char*)&size);
    }
    __forceinline ~ScrapArray() {
        if (data) {
            BSScrapArrayAllocator_Deallocate(this);
            size = 0;
        }
        BSTArrayBase_dtor_e0ca0();
    }
};

struct TagScope {
    unsigned int* slot;
    unsigned int old_val;
    unsigned int saved_val;
    __forceinline TagScope(unsigned int tag) {
        slot = &core1_tlsAllocTag;
        old_val = *slot;
        saved_val = old_val;
        *slot = tag;
    }
    __forceinline ~TagScope() {
        *slot = old_val;
    }
};

struct GFxValue {
    void* obj;
    uint32_t type;
    uint32_t pad;
    union {
        double dval;
        bool bval;
        uint64_t uval;
        int* pval;
    };

    __forceinline GFxValue() : obj(nullptr), type(0) {}
    __forceinline GFxValue(double v) : obj(nullptr), type(3), dval(v) {}
    __forceinline GFxValue(bool v) : obj(nullptr), type(2) { bval = v; }

    __forceinline ~GFxValue() {
        if (type & 0x40) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, pval);
        }
    }

    __forceinline GFxValue& operator=(const GFxValue& rhs) {
        if (this != &rhs) {
            if (type & 0x40) {
                GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, pval);
                obj = nullptr;
            }
            type = rhs.type;
            uval = rhs.uval;
            if (rhs.type & 0x40) {
                obj = rhs.obj;
                GFxValue_ObjectInterface_ObjectAddRef(obj, (char*)this, pval);
            }
        }
        return *this;
    }
};

struct FxResponseValue {
    void* obj;
    uint32_t type;
    uint32_t pad;
    uint64_t uval;

    FxResponseValue() { GFxValue_ctor_75550((char*)this); }
    ~FxResponseValue() { GFxValue_Release((char*)this); }
};

struct FxResponseArgsBase {
    void** vtbl;
    __forceinline FxResponseArgsBase() : vtbl(vtbl_14196f398) {}
    __forceinline ~FxResponseArgsBase() { vtbl = vtbl_14196f398; }
};

struct FxResponseArgs5 : FxResponseArgsBase {
    FxResponseValue vals[6];
    uint32_t index;
    uint32_t pad;

    __forceinline FxResponseArgs5() {
        vtbl = vtbl_141987fb8;
        index = 1;
    }
    __forceinline ~FxResponseArgs5() {}

    __forceinline void Add(const GFxValue& v) {
        if (index <= 5) {
            GFxValue* dst = (GFxValue*)&vals[index++];
            *dst = v;
        }
    }
};

}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_1409a16f0(Journal_QuestsTab* tabMenu /* src: GUESS (medium) */) {
    TagScope tag(0x46);

    Struct_1409a16f0* questsTab = (Struct_1409a16f0*)tabMenu->titleList.objectInterface;
    GFxValue entryList;
    ScrapArray visited;
    bool has_type6 = false;

    GFxValue_assign((long long*)&questsTab->unk18, (long long*)tabMenu->titleList.value);

    bool flag = ((questsTab->unk20 & 0x8F) == 8);
    GFxValue_ObjectInterface_GetMember((void**)questsTab->unk18, (VObj*)questsTab->unk28, "entryList", (char*)&entryList, flag);

    PlayerCharacter* mgr = (PlayerCharacter*)g_pPlayer;
    uint32_t count = mgr->objectives.size;
    __m128i* cur = count ? (__m128i*)&((clib::BGSInstancedQuestObjective*)mgr->objectives.data)[(count - 1)] : nullptr;

    uint32_t visited_size = visited.size;

    while (true) {
        PlayerCharacter* mgr_now = (PlayerCharacter*)g_pPlayer;
        __m128i* end = mgr_now->objectives.size ? (__m128i*)((uint64_t)mgr_now->objectives.data - 16ULL) : nullptr;
        if (cur == end)
            break;

        __m128i item = *cur;
        Struct_1409a16f0_ptr0* ptr0 = (Struct_1409a16f0_ptr0*)_mm_cvtsi128_si64(item);
        Struct_1409a16f0_obj* obj = (Struct_1409a16f0_obj*)ptr0->ownerQuest;
        uint64_t hi64 = _mm_cvtsi128_si64(_mm_srli_si128(item, 8));
        uint32_t hi_hi = hi64 >> 32;

        if (((hi_hi - 1) & 0xFFFFFFF9) == 0 && hi_hi != 7) {
            uint8_t b = obj->questType;
            if (b == 6) {
                if ((uint32_t)(hi_hi - 2) > 3) {
                    has_type6 = true;
                    --cur;
                    continue;
                }
            } else {
                uint32_t found = 0xFFFFFFFF;
                uint32_t i = 0;
                if (visited_size != 0) {
                    ScrapElem* elems = visited.data;
                    do {
                        if (found != 0xFFFFFFFF)
                            break;
                        bool match = (elems[i].ptr == (uint64_t)obj && elems[i].id == (uint32_t)hi64);
                        found = match ? i : 0xFFFFFFFF;
                        ++i;
                    } while (i < visited_size);
                }

                if (found == 0xFFFFFFFF) {
                    Journal_QuestsTab_AddQuestEntry(questsTab, &item, &entryList);
                    IAllocatorFunctor func;
                    func.vtbl = vtbl_1417efb40;
                    func.alloc = &visited;
                    uint32_t idx = BSTArrayBase_AddUninitialized(&visited.size, &func, visited.cap, 0x10);
                    func.vtbl = vtbl_1417e1408;
                    if (idx != 0xFFFFFFFF) {
                        ScrapElem* dst = &visited.data[idx];
                        dst->ptr = (uint64_t)obj;
                        dst->id = hi64;
                    }
                    visited_size = visited.size;
                }
            }
        }
        --cur;
    }

    Struct_1409a16f0_form* form = (Struct_1409a16f0_form*)TESForm_GetFormByNumericID(g_Journal_QuestsTab_RequestQuestsData_int);
    if (form && form->formType == 0x4D && ((form->flags >> 1) & 1) != 0) {
        g_Journal_QuestsTab_RequestQuestsData_int = 0xFFFFFFFF;
        g_Journal_QuestsTab_RequestQuestsData_int_2 = 0xFFFFFFFF;
    }

    {
        FxResponseArgs5 args;
        {
            GFxValue v((double)(unsigned int)g_Journal_QuestsTab_RequestQuestsData_int);
            args.index = 2;
            *(GFxValue*)&args.vals[1] = v;
        }
        args.Add(GFxValue((double)(unsigned int)g_Journal_QuestsTab_RequestQuestsData_int_2));
        args.Add(GFxValue(has_type6));
        args.Add(GFxValue(g_BGSQuestObjective_SetState_flag));
        bool b4 = !UI_QPauseMenuDisabled(UI_pInstance) && ((Struct_1409a16f0_DAT_1431dfd78*)g_pMenuControls)->unk81 == 0;
        args.Add(GFxValue(b4));

        FxDelegateArgs_Respond((long long)tabMenu, (long long*)&args);
    }
}
