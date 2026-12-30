// name: bnet::Mods::SearchParams::SetDefaults  // src: GUESS (confidence: medium) (sets default language, platform 2, page 1 and size 100 right after construction of the search parameters)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_14133d920: conditional string/record init on this+0x40 and this+0x20/0x30 flags, returns sign-extended DAT_141acdecc or the slot pointer.
#include "global_names.h"  // global names

namespace {
// Struct_14133d920_v6: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133d920_v6 {
    unsigned char _pad_0[0x8];
    unsigned long long length;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_14133d920_v6) == 0x10, "Struct_14133d920_v6 layout");
}

namespace {
// Struct_14133d920_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_14133d920_a1 {
    unsigned char _pad_0[0x20];
    unsigned long long pageNumber;  // 20  src: GUESS (low)
    unsigned char _pad_28[0x8];
    long long pageSize;  // 30  src: GUESS (low)
    unsigned char _pad_38[0x8];
    unsigned char language[0x8];           // 40  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long languageLength;           // 48  src: GUESS (medium)
    unsigned char _pad_50[0x260];
    unsigned char platforms[0x8];  // 2B0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_14133d920_a1) == 0x2B8, "Struct_14133d920_a1 layout");
}
extern "C" unsigned long long sub_1412b4b20();
extern "C" unsigned int sub_1412e28b0();
extern "C" void* bnet_Optional_value_84170(void*);  // 141284170
extern "C" void FixedString_Assign_OrWarn_70690(void*, void*);  // 141270690
extern "C" void* bnet_Optional_Get_Checked(void*);  // 14133a0c0
extern "C" void bnet_FixedVector_push_back_74a60(void*, void*);  // 141274a60
extern "C" int DAT_141acdecc;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_14133d920(Struct_14133d920_a1* self /* src: GUESS (medium) */) {
    char* languageName = (char*)sub_1412b4b20();
    if (languageName && *languageName) {
        char* text = (char*)sub_1412b4b20();
        if (((char*)self)[0x150]) {
            Struct_14133d920_v6* languageText = (Struct_14133d920_v6*)bnet_Optional_value_84170(&self->language);
            languageText->length = 0;
            ((char*)languageText)[0x10] = 0;
            FixedString_Assign_OrWarn_70690(languageText, text);
        } else {
            self->languageLength = 0;
            ((char*)self)[0x50] = 0;
            FixedString_Assign_OrWarn_70690(&self->language, text);
            ((char*)self)[0x150] = 1;
        }
    }
    unsigned long long platformId = sub_1412e28b0();
    bnet_FixedVector_push_back_74a60(&self->platforms, &platformId);
    if (((char*)self)[0x28]) {
        *(unsigned long long*)bnet_Optional_Get_Checked(&self->pageNumber) = 1;
    } else {
        self->pageNumber = 1;
        ((char*)self)[0x28] = 1;
    }
    if (((char*)self)[0x38]) {
        long long b = kInt32_100_copy2;
        void* r = bnet_Optional_Get_Checked(&self->pageSize);
        *(long long*)r = b;
        return (long long)r;
    } else {
        self->pageSize = kInt32_100_copy2;
        ((char*)self)[0x38] = 1;
        return kInt32_100_copy2;
    }
}
