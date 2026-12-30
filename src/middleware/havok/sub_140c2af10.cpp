// name: hkSerializeUtil::load  // src: HAVOK_SDK (between matched neighbours of the same object 0.744, 2 matched callees agree; the same name in the 2010.2.0-r1 x86 libraries (overloads); declared (2010.2 overloads: not resolved))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c2af10: validate header at a1 (magic/tag + sub_140c2c180 check), fast path via sub_140c3c770, else sub_140c59da0/sub_140c2ab70/sub_140c59eb0 chain.
#include "types/hkIstream.h"
#include "global_names.h"  // global names

namespace {
// Struct_140c2af10_v15: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140c2af10_v15 {
    unsigned char _pad_0[0x4];
    unsigned int secondMagic;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x30];
    int unk38;  // 38
};
static_assert(sizeof(Struct_140c2af10_v15) == 0x3C, "Struct_140c2af10_v15 layout");
}

namespace {
// Struct_140c2af10_a1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140c2af10_a1 {
    unsigned int firstMagic;                 // 00  src: GUESS (medium)
    unsigned int secondMagic;                 // 04  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned char layoutRules[0x18];          // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char contentsVersion[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140c2af10_a1) == 0x30, "Struct_140c2af10_a1 layout");
}
extern "C" void hkString_memSet(char* a, char* b, char* c);  // 140aa5f90
extern "C" void hkString_memCmp(char* a, char* b, char* c);  // 140aa5fe0
extern "C" void* GetGlobal_34220();  // 140b34220
extern "C" int hkString_strCmp(void* a, void* b);  // 140aa58f0
extern "C" void* hkIstream_ctor(void* p, __int64 a, unsigned b);  // 140c59da0
extern "C" __int64 hkSerializeUtil_load_2ab70(void* p, void* errorDetails, __int64 typeReg, unsigned options);  // 140c2ab70
extern "C" void hkIstream_dtor(void* p);  // 140c59eb0
extern "C" char* hkSerializeUtil_AreClassesUpToDate(void* buf, __int64 a);  // 140c2c180
extern "C" __int64 hkBinaryPackfileReader_LoadOnHeap(__int64 a, unsigned b, void* c);  // 140c3c770
extern "C" char DAT_1420c2888[];

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" __int64 sub_140c2af10(Struct_140c2af10_a1* self /* src: GUESS (medium) */, unsigned memSize /* src: GUESS (medium) */, unsigned* errorDetails /* src: GUESS (medium) */, __int64 typeReg /* src: GUESS (medium) */, unsigned options /* src: GUESS (medium) */) {
    unsigned char buffer[0x40];
    unsigned char istreamStore[32];
    hkString_memSet((char*)buffer, (char*)0xFFFFFFFF, (char*)0x40);
    bool zf = self->firstMagic == 0x57E0E057u;
    *(unsigned*)buffer = 0x57E0E057u;
    ((Struct_140c2af10_v15*)buffer)->secondMagic = 0x10C0C010u;
    buffer[0x28] = 0;
    ((Struct_140c2af10_v15*)buffer)->unk38 = 0;
    if (zf && self->secondMagic == 0x10C0C010u &&
        !((int (*)(char*, char*, char*))hkString_memCmp)((char*)&self->layoutRules, hkStructureLayout_HostLayoutRules, (char*)4)) {
        void* ownFactoryName = GetGlobal_34220();
        if (!hkString_strCmp(&self->contentsVersion, ownFactoryName)) {
            if (*(char*)hkSerializeUtil_AreClassesUpToDate(&self, (__int64)self))
                return hkBinaryPackfileReader_LoadOnHeap((__int64)self, memSize, nullptr);
        }
    }
    hkIstream* istream = (hkIstream*)hkIstream_ctor(istreamStore, (__int64)self, memSize);
    __int64 result = hkSerializeUtil_load_2ab70(istream->streamReader, errorDetails, typeReg, options);
    hkIstream_dtor(istreamStore);
    return result;
}
