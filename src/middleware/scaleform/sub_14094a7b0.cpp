// name: `anonymous namespace'::GetMagicItemDescriptionFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of MagicItemTraversalFunctor; the LE vtable of the class has the same number of slots and this function there; 9 of 10 other sourced functions in this slot have the name)
// sub_14094a7b0: if node flag 0x8000 clear, fetch name string, append to output (with " " separator), release, log to Default
#include "types/EffectSetting.h"
#include "types/Effect.h"
#include "types/MemoryManager.h"
#include "types/GetMagicItemDescriptionFunctor.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_14094a7b0_a1: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14094a7b0_a1 {
    unsigned char _pad_0[0x30];
    unsigned char hasText[0x8];  // 30  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14094a7b0_a1) == 0x38, "Struct_14094a7b0_a1 layout");
}

struct BSStr {
    char* data;
    unsigned int len;
};

extern "C" void FreeBlockAndNull(void** pp);  // 14010d6a0
extern "C" bool BSString_Set_0d710(BSStr* self, const char* src, unsigned reserve);  // 14010d710
extern "C" void ItemCard_ReplaceEffectTags(BSStr* a, void* b);  // 140949e40
extern "C" void* BSString_Append_497e0(void* param_1_, const char* src);  // 1401497e0
extern "C" char* SkipIDTagPrefix(char** p);  // 14020d100

extern "C" char DAT_141b58020[];
extern "C" char DAT_14369a810[];
extern "C" int DAT_14369ac98;

namespace {
struct Tmp {
    void* p;
    int n;
};
struct Frame {
    BSStr v13;
    Tmp v15;
    __int64 a2;
    __int64 rax;
    __int64 rcx;
    __int64 rdx;
};
struct Rel {
    void** p;
    ~Rel() { FreeBlockAndNull(p); }
};
}

// locals: src: GUESS (confidence: low) (named from their use)
extern "C" __int64 sub_14094a7b0(GetMagicItemDescriptionFunctor* self, Effect* effect) {
    GetMagicItemDescriptionFunctor* const self_ = self;
    EffectSetting* baseEffect = effect->baseEffect;
    if ((baseEffect->data.flags & 0x8000) == 0) {
        Frame f;
        f.v13.data = nullptr;
        f.v13.len = 0;
        f.v15.p = nullptr;
        f.v15.n = 0;
        f.a2 = (__int64)effect;
        f.rax = (long long)self_->beginTagFormat;
        f.rcx = (long long)self_->endTagFormat;
        f.rdx = *(__int64*)&self_->hitDescription;
        char* skippedName = SkipIDTagPrefix((char**)&baseEffect->magicItemDescription);
        BSString_Set_0d710(&f.v13, skippedName, 0);
        ItemCard_ReplaceEffectTags(&f.v13, &f.v15);
        char* data = f.v13.data;
        {
            Rel g{&f.v15.p};
            unsigned long long length;
            if ((unsigned short)f.v13.len == 0xFFFF) {
                length = 0xFFFFFFFFFFFFFFFFull;
                do ++length;
                while (data[length]);
            } else {
                length = (unsigned short)f.v13.len;
            }
            if ((unsigned int)length) {
                if (*((char*)((Struct_14094a7b0_a1*)self)->hasText))
                    BSString_Append_497e0(self_->buffer, " ");
                const char* textStr = str_Empty_19;
                if (data) textStr = data;
                BSString_Append_497e0(self_->buffer, textStr);
                *((char*)((Struct_14094a7b0_a1*)self)->hasText) = 1;
            }
        }
        if (data) {
            if (MemoryManager_Instance_uiinitFence != 2)
                ((MemoryManager*)MemoryManager_Instance_cbuffer)->OneTimeInit(&MemoryManager_Instance_uiinitFence);
            ((MemoryManager*)MemoryManager_Instance_cbuffer)->Deallocate(data, 0);
        }
    }
    return 1;
}
