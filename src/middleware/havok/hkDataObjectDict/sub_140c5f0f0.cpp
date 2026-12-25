// name: VariableIntArrayImplementation::_reallocateArray  // src: HAVOK_SDK (same string literals 0.612, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void VariableIntArrayImplementation::_reallocateArray(void))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140c5f0f0: hkDataObjectArray 32->64-bit conversion (warn once when a1[0x40] set, widen int32 array to int64, release old buffer)
#include "types/hkError.h"
#include "types/VariableIntArrayImplementation.h"
#include "global_names.h"  // global names
struct ArrData;
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);  // 140aa36f0
extern "C" void** hkErrStream_ctor(void** self, char* buf, int size);  // 140aa6e90
extern "C" void hkOstream_dtor_aeed0(void** self);  // 140aaeed0
extern "C" void* hkOstream_write_char_const(char* self, const char* msg);  // 140aaf000
extern "C" void* DAT_14325a898;

extern "C" long long sub_140c5f0f0(VariableIntArrayImplementation* self) {
    if (self->assigned) {
        void* v11[4];
        char assertBuf[512] /* name src: FO4_PDB */;
        hkErrStream_ctor(v11, assertBuf, 0x200);
        hkOstream_write_char_const((char*)v11,
                                   "Converting DataObjectArray from 32-bit to 64-bit. If this is intended, always use 64-bit values");
        void* mgr = hkSingleton_hkError_s_instance;
        ((hkError*)mgr)->message(1, 0x3599e1edu, assertBuf, "Data\\Dict\\hkDataObjectDict.cpp", 0x517);
        hkOstream_dtor_aeed0(v11);
    }
    int unk20 = self->intCount;
    long long result = (unsigned)(self->int64CapacityAndFlags & 0x3fffffff);
    if ((int)result < unk20) {
        int doubledSize = 2 * (int)result;
        int v5 = unk20;
        if (unk20 < doubledSize) v5 = doubledSize;
        hkArrayUtil_reserve((void***)self->allocator, (ArrData*)&self->int64Values, v5, 8);
    }
    self->int64Count = unk20;
    unsigned long long copyIndex = 0;
    if ((int)self->intCount > 0) {
        long long offset = 0, v8 = 0;
        do {
            v8 += 4;
            copyIndex = (unsigned)((int)copyIndex + 1);
            offset += 8;
            result = (long long)self->int64Values;
            *(long long*)(offset + result - 8) = *(int*)((char*)self->intValues + v8 - 4);
        } while ((int)copyIndex < (int)self->intCount);
    }
    int unk24 = self->intCapacityAndFlags;
    char* unk38 = (char*)self->allocator;
    self->intCount = 0;
    if (unk24 >= 0)
        result = (*(long long (**)(void*, void*, unsigned, unsigned long long))(*(char**)unk38 + 0x20))(
            unk38, (void*)self->intValues, 4 * unk24, copyIndex);
    *(void**)&self->intValues = 0;
    self->intCapacityAndFlags = 0x80000000u;
    self->arrayType = 1;
    return result;
}
