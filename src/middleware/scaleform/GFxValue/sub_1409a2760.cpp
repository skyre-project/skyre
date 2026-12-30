// name: Journal_QuestsTab::ToggleQuestActiveStatus  // src: EXE (FxDelegate callback "ToggleQuestActiveStatus" registered by sub_1409a1540, vtable slot of that class)
// sub_1409a2760: Scaleform callback toggling form flag and returning boolean response
#include "types/Journal_QuestsTab.h"
#include <stdint.h>

namespace {
// Struct_1409a2760_form: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409a2760_form {
    unsigned char _pad_0[0x1A];
    unsigned char formType;  // 1A  src: GUESS (low) (field of TESQuest)
    unsigned char _pad_1B[0x35];
    int currentInstanceID;  // 50  src: GUESS (low) (field of TESQuest)
    unsigned char _pad_54[0x4];
};
static_assert(sizeof(Struct_1409a2760_form) == 0x58, "Struct_1409a2760_form layout");
}

namespace {
// Struct_1409a2760_params: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1409a2760_params {
    unsigned char _pad_0[0x10];
    double formID;  // 10  src: GUESS (medium)
    unsigned char _pad_18[0x10];
    double expected;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1409a2760_params) == 0x30, "Struct_1409a2760_params layout");
}

extern "C" void* TESForm_GetFormByNumericID(unsigned key);  // 1401e5860
extern "C" unsigned char TESQuest_GetActive(char* a);  // 1403d0720
extern "C" unsigned short sub_1403d0740(char* a, char* b);
extern "C" void* GFxValue_ctor_75550(char* self);  // 140575550
extern "C" unsigned GFxValue_Release(char* self);  // 140575960
extern "C" void GFxValue_ObjectInterface_ObjectAddRef(void* /*unused*/, char* tag, int* obj);  // 140cf6830
extern "C" void GFxValue_ObjectInterface_ObjectRelease(void* unused, char* t, int* p);  // 140cf6890
extern "C" long long FxDelegateArgs_Respond(long long self, long long* fxResponseArgs);  // 14117a8a0
extern "C" void CRT_EHVectorDestructorIterator(void* ptr, unsigned long long size, unsigned long long count, void (*dtor)(void*));  // 1415a7e5c
extern "C" void __cdecl EHVectorConstructorIterator(void* ptr, unsigned long long size, unsigned long long count, void(__cdecl* ctor)(void*), void(__cdecl* dtor)(void*));  // 1415a7fc4

extern "C" char vtbl_14196f5d8[];

namespace {

struct GFxValue {
    void* obj;
    unsigned int type;
    unsigned int pad;
    uint64_t val;

    __forceinline GFxValue(bool b) : obj(nullptr), type(2) {
        *(bool*)&val = b;
    }

    __forceinline ~GFxValue() {
        if ((type >> 6) & 1) {
            GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, (int*)val);
        }
    }

    __forceinline GFxValue& operator=(const GFxValue& r) {
        if (this != &r) {
            if ((type >> 6) & 1) {
                GFxValue_ObjectInterface_ObjectRelease(obj, (char*)this, (int*)val);
                obj = nullptr;
            }
            unsigned int t = r.type;
            void* o = r.obj;
            type = t;
            val = r.val;
            if ((t >> 6) & 1) {
                obj = o;
                GFxValue_ObjectInterface_ObjectAddRef(o, (char*)this, (int*)val);
            }
        }
        return *this;
    }
};

struct GFxValElem {
    void* obj;
    unsigned int type;
    unsigned int pad;
    uint64_t val;
};

struct FxResponseArgs1 {
    void* vtbl;
    GFxValElem args[2];
    unsigned int count;

    __forceinline FxResponseArgs1() {
        vtbl = vtbl_14196f5d8;
        EHVectorConstructorIterator(args, 0x18, 2, (void(__cdecl*)(void*))GFxValue_ctor_75550, (void(__cdecl*)(void*))GFxValue_Release);
        count = 1;
    }

    __forceinline ~FxResponseArgs1() {
        CRT_EHVectorDestructorIterator(args, 0x18, 2, (void(__cdecl*)(void*))GFxValue_Release);
    }

    __forceinline void Add(const GFxValue& v) {
        if (count <= 1) {
            *(GFxValue*)&args[count++] = v;
        }
    }
};

}  // namespace

extern "C" void sub_1409a2760(Journal_QuestsTab* tabMenu /* src: GUESS (medium) */) {
    Struct_1409a2760_params* params = (Struct_1409a2760_params*)tabMenu->titleList.value;
    int expected = (int)(long long)params->expected;
    Struct_1409a2760_form* form = (Struct_1409a2760_form*)TESForm_GetFormByNumericID(params->formID);
    if (form && form->formType == 0x4D && form->currentInstanceID == expected) {
        bool cur = TESQuest_GetActive((char*)form) != 0;
        FxResponseArgs1 resp;
        sub_1403d0740((char*)form, (char*)(uintptr_t)(!cur));
        bool next = TESQuest_GetActive((char*)form) != 0;
        {
            GFxValue tmp(next);
            resp.Add(tmp);
        }
        FxDelegateArgs_Respond((long long)tabMenu, (long long*)&resp);
    }
}
