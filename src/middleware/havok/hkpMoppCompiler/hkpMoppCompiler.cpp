// hkpMoppCompiler: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/hkpMoppCompiler.h
#include "types/hkpMoppCompiler.h"
#include <intrin.h>
#include "global_names.h"  // global names
#include "types/hkMemoryAllocator.h"
#include "polymorphic_object.h"
#include "types/hkpMoppCode.h"
#include <windows.h>
#include <stdint.h>
#include <string.h>
#include "skd_ints.h"
namespace {
// Struct_141117570_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141117570_self {
    unsigned char _pad_0[0x8];
    unsigned long long unk08;           // 08
    unsigned char unk10[0x18];          // 10
    unsigned char unk28[0x18];          // 28
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned char _pad_4C[0x4];
    float unk50;  // 50
    unsigned char _pad_54[0xC];
    unsigned int unk60;                 // 60
    unsigned char unk64;                // 64
    unsigned char _pad_65[0x3];
};
static_assert(sizeof(Struct_141117570_self) == 0x68, "Struct_141117570_self layout");
}
extern "C" void InitPresetParameterBlock(char* a, int b);
extern "C" char* sub_1411173e0(char* a);
extern "C" char DAT_141a97230[];
// sub_141117670: vfunc(+0x20) on a2 plus field +0x14, then scaled by 0x108 (or 0x1000 if flag +0x24) + 0x14 * v3
namespace {
// Struct_141117670_bytes: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_141117670_bytes {
    unsigned char _pad_0[0x14];
    int unk14;  // 14
    unsigned char _pad_18[0xC];
    char isFixedSize;  // 24  src: GUESS (low)
    unsigned char _pad_25[0x3];
};
static_assert(sizeof(Struct_141117670_bytes) == 0x28, "Struct_141117670_bytes layout");
}
namespace {
// Struct_1411176b0_vftable: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411176b0_vftable {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x10];          // 20  src: SHAPE (embedded object: address only)
    unsigned char unk30[0x8];           // 30  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1411176b0_vftable) == 0x38, "Struct_1411176b0_vftable layout");
}
namespace {
// Struct_1411176b0_elem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1411176b0_elem {
    unsigned char _pad_0[0x14];
    unsigned int codeSize;  // 14  src: GUESS (medium)
    unsigned char _pad_18[0x8];
    char* subArr;                        // 20  src: GUESS (low)
    int relocationCount;                          // 28  src: GUESS (low)
    unsigned char _pad_2C[0x4];
};
static_assert(sizeof(Struct_1411176b0_elem) == 0x30, "Struct_1411176b0_elem layout");
}
// Opaque_1411176b0_arg2: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411176b0_arg2;
// Opaque_1411176b0_ptr: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411176b0_ptr;
// Opaque_1411176b0_tree: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1411176b0_tree;
namespace {
// Struct_1411176b0_elemCur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411176b0_elemCur {
    unsigned char _pad_0[0x10];
    int elemBase;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* codeData;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1411176b0_elemCur) == 0x20, "Struct_1411176b0_elemCur layout");
}
namespace {
// Struct_1411176b0_a1_unk08: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1411176b0_a1::unk08; class not known)
struct Struct_1411176b0_a1_unk08 {
    unsigned char _pad_0[0x18];
    char* unk18;                        // 18
    int unk20;                          // 20
    unsigned char _pad_24[0x4];
};
static_assert(sizeof(Struct_1411176b0_a1_unk08) == 0x28, "Struct_1411176b0_a1_unk08 layout");
}
namespace {
// Struct_1411176b0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411176b0_a1 {
    void* tree;                        // 00  src: GUESS (low)
    Struct_1411176b0_a1_unk08* chunkInfo;   // 08  src: GUESS (medium)
    unsigned char splitterParams[0x4];           // 10  src: GUESS (low)
    int extraCount;                          // 14  src: GUESS (low)
    unsigned char _pad_18[0xC];
    char useFixedBufferSize;  // 24  src: GUESS (low)
    unsigned char _pad_25[0x3];
    unsigned char costSetup[0x18];          // 28  src: GUESS (medium)
    unsigned char assemblerParams[0x1];           // 40 only its address is used: extent unknown  src: GUESS (low)
    unsigned char _pad_41[0x7];
};
static_assert(sizeof(Struct_1411176b0_a1) == 0x48, "Struct_1411176b0_a1 layout");
}
namespace {
// Struct_1411176b0_ciCur: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1411176b0_ciCur {
    unsigned int size;  // 00  src: GUESS (low)
    unsigned char _pad_4[0x14];
    void* chunks;                        // 18  src: GUESS (medium)
    int chunkCount;                          // 20  src: GUESS (medium)
    unsigned char _pad_24[0x4];
    void* unk28;  // 28
};
static_assert(sizeof(Struct_1411176b0_ciCur) == 0x30, "Struct_1411176b0_ciCur layout");
}
namespace {
struct RefObj;
struct ArrData {
    void* data;
    int size;
    int capAndFlags;
};
struct Assembler {
    Struct_1411176b0_vftable* vftable;
    void* pad[4];
    void* chunkInfo;
    void* rest[14];
};
struct BufferTriplet {
    char* p0;
    char* p1;
    char* p2;
};
}
extern "C" void* vtbl_141820b98[];
extern "C" void* vtbl_141820be0[];
extern "C" void** DAT_1420bce08[];
extern "C" unsigned int DAT_14325a844;
extern "C" void hkReferencedObject_RemoveReference(RefObj* obj);
extern "C" void hkArrayUtil_reserve(void*** alloc, ArrData* d, int count, int elemSize);
extern "C" void* hkMemoryRouter_easyAlloc(void** alloc, int n);
extern "C" void hkMemoryAllocator_SizedHeaderFree(void* self, char* text);
extern "C" __int64 hkContainerHeapAllocator_Allocator_bufFree(void* a1, void* buffer, unsigned int bytes);
extern "C" void hkString_memCpy(char* a, char* b, char* c);
extern "C" char* hkpMoppCostFunction_ctor(char* self, char* costSetup);
extern "C" unsigned int hkpMoppCompiler_calculateRequiredBufferSize(void* self, void* a2);
extern "C" unsigned int sub_141117b80(char* a);
extern "C" void WriteBigEndianUInt32(char* a, unsigned int b);
extern "C" void hkpMoppDefaultSplitter_ctor(void* a);
extern "C" void hkBaseObject_dtor_29550(void** a);
extern "C" void* hkpMoppDefaultSplitter_buildTree(void* splitter, void* a2, void* a3, void* a4, void* a5, void** a6);
extern "C" void* hkpMoppCodeGenerator_ctor(char* self, unsigned int bufBytes);
extern "C" void** hkpMoppCodeGenerator_dtor_2b050(char* self);
extern "C" void* hkpMoppDefaultCodeGenerator_CreateMoppCode(char* codeBuf);
extern "C" void* hkpMoppDefaultAssembler_ctor(Assembler* self, void* state, void* codeGen, void* mediator);
extern "C" void** hkpMoppDefaultAssembler_dtor_2b650(char* self);

// sub_141117570  name: hkpMoppCompiler::hkpMoppCompiler  // src: LE_MAP (??0hkpMoppCompiler@@QAE@W4hkpMoppMeshType@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.2, 5.9 above the next one)
// Initialises the sub-objects at +0x10 and +0x28, then sets default float and flag fields.
char* hkpMoppCompiler::Construct_141117570(int value /* src: GUESS (low) */) {
    SKD_FN(141117570);
    Struct_141117570_self* self /* src: GUESS (medium) */ = (Struct_141117570_self*)this;
    InitPresetParameterBlock((char*)&self->unk10, value);  // src: GUESS (low)
    ((char* (*)(char*, int))sub_1411173e0)((char*)&self->unk28, value);
    // 16-byte constant copied from DAT_141a97230 into the block at +0x50.
    _mm_store_ps(&self->unk50, _mm_load_ps((const float*)kVec4_0p2_0p2_0p05_0));
    // Float defaults: 0.5f, 0.2f, 1.0f (stored as raw bits).
    self->unk40 = 0x3F000000u;
    self->unk44 = 0x3E4CCCCDu;
    self->unk48 = 0x3F800000u;
    self->unk60 = 5u;
    self->unk64 = 1;
    self->unk08 = 0;
    return (char*)self;  // src: GUESS (low)
}

// sub_141117670  name: hkpMoppCompiler::calculateRequiredBufferSize  // src: LE_MAP (?calculateRequiredBufferSize@hkpMoppCompiler@@QAEHPAVhkpMoppMediator@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 9.0, 5.7 above the next one)
// sub_141117670: vfunc(+0x20) on a2 plus field +0x14, then scaled by 0x108 (or 0x1000 if flag +0x24) + 0x14 * v3
unsigned int hkpMoppCompiler::calculateRequiredBufferSize(void* arg /* src: GUESS (low) */) {
    SKD_FN(141117670);
    Struct_141117670_bytes* self /* src: GUESS (medium) */ = (Struct_141117670_bytes*)this;
    Struct_141117670_bytes* bytes = self;  // byte-offset view of self, for the +0x14 and +0x24 fields (src: GUESS (low))
    int entryIndex = (*(int (**)(void*))(*(char**)arg + 0x20))(arg) + bytes->unk14;  // src: GUESS (low)
    int scaleIndex = entryIndex;  // index used for the stride term, may be overridden by the flag (src: GUESS (low))
    if (bytes->isFixedSize)
        scaleIndex = 0x1000;
    return 0x108 * scaleIndex + 0x14 * entryIndex;
}

// sub_1411176b0  name: hkpMoppCompiler::compile  // src: LE_MAP (?compile@hkpMoppCompiler@@QAEPAVhkpMoppCode@@PAVhkpMoppMediator@@PADH@Z, matched by call graph: the one unmatched caller of a matched callee)
// locals: src: GUESS (confidence: low) (named from their use)
// sub_1411176b0 — hkpMoppCompiler::compile
hkpMoppCode* hkpMoppCompiler::compile(void* source /* src: GUESS (low) */, char* buffer /* src: GUESS (low) */, int bufferSize /* src: GUESS (low) */) {
    SKD_FN(1411176b0);
    Struct_1411176b0_a1* self = (Struct_1411176b0_a1*)this;
    int count = self->extraCount + (*(int (**)(void*))(*(char**)source + 0x20))(source);

    char codeGen[48];
    hkpMoppCodeGenerator_ctor(codeGen, 12 * count);

    void* costFunc[5];
    hkpMoppCostFunction_ctor((char*)costFunc, (char*)&self->costSetup);

    Assembler assembler;
    hkpMoppDefaultAssembler_ctor(&assembler, &self->assemblerParams, codeGen, source);

    char* vtableA2 = *(char**)source;
    assembler.chunkInfo = self->chunkInfo;
    unsigned int chunkCount = (*(unsigned int (**)(Assembler*))(assembler.vftable)->unk18)(&assembler);
    Opaque_1411176b0_arg2* chunkData = (Opaque_1411176b0_arg2*)(*(void* (**)(Assembler*))(assembler.vftable)->unk20)(&assembler);
    (*(void (**)(void*, void*, unsigned int))(vtableA2 + 0x18))(source, chunkData, chunkCount);

    int reqSize = hkpMoppCompiler_calculateRequiredBufferSize(self, source);
    char* buf;
    if (buffer && bufferSize >= reqSize) {
        buf = buffer;
    } else {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        buf = (char*)hkMemoryRouter_easyAlloc((void**)tls[11], reqSize);
    }

    s64 origCount = count;
    if (self->useFixedBufferSize != 0)
        count = 0x1000;

    BufferTriplet triplet;
    triplet.p0 = buf;
    char* tripletMid = buf + origCount * 20;
    triplet.p1 = tripletMid;
    triplet.p2 = tripletMid + (intptr_t)count * 0x98;

    (*(void (**)(void*, char*))(*(char**)source + 0x28))(source, buf);

    void* splitter[22];
    hkpMoppDefaultSplitter_ctor(splitter);
    Opaque_1411176b0_tree* tree = (Opaque_1411176b0_tree*)hkpMoppDefaultSplitter_buildTree(splitter, source, costFunc, &assembler, &self->splitterParams, (void**)&triplet);
    hkBaseObject_dtor_29550(splitter);

    if (buf != buffer) {
        void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
        hkMemoryAllocator_SizedHeaderFree(tls[11], buf);
    }

    hkpMoppCode* result;
    if (tree) {
        Struct_1411176b0_ciCur* ci = (Struct_1411176b0_ciCur*)self->chunkInfo;
        self->tree = tree;
        hkpMoppCode* moppCode;
        if (ci) {
            ArrData offsets;
            offsets.capAndFlags = 0x80000000u;
            offsets.size = 0;
            offsets.data = nullptr;

            int numChunksPlus1 = ci->chunkCount + 1;
            if (numChunksPlus1 > 0) {
                hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, &offsets, numChunksPlus1, 4);
            }
            offsets.size = numChunksPlus1;
            *(int*)offsets.data = 0;

            Struct_1411176b0_ciCur* ci2 = (Struct_1411176b0_ciCur*)self->chunkInfo;
            if (ci2->chunkCount > 0) {
                int i = 0;
                intptr_t idx = 0;
                intptr_t byteOff = 0;
                do {
                    Struct_1411176b0_ciCur* ciCur = (Struct_1411176b0_ciCur*)self->chunkInfo;
                    unsigned int sz;
                    if (ciCur->unk28 != nullptr) {
                        sz = ciCur->size;
                    } else {
                        char* arr = (char*)ciCur->chunks;
                        Struct_1411176b0_elem* elem = (Struct_1411176b0_elem*)*(char**)(arr + byteOff);
                        sz = (elem->codeSize + 0xF) & 0xFFFFFFF0u;
                    }
                    ++i;
                    byteOff += 0x10;
                    int* data = (int*)offsets.data;
                    data[idx + 1] = data[idx] + sz;
                    ++idx;
                } while (i < self->chunkInfo->unk20);
            }

            Struct_1411176b0_ciCur* ci3 = (Struct_1411176b0_ciCur*)self->chunkInfo;
            int i = 0;
            if (ci3->chunkCount > 0) {
                intptr_t byteOff = 0;
                do {
                    char* arr = self->chunkInfo->unk18;
                    Struct_1411176b0_elem* elem = (Struct_1411176b0_elem*)*(char**)(arr + byteOff);
                    int j = 0;
                    if (elem->relocationCount > 0) {
                        intptr_t jOff = 0;
                        do {
                            Struct_1411176b0_elemCur* elemCur = (Struct_1411176b0_elemCur*)*(char**)(arr + byteOff);
                            char* subArr = elem->subArr;
                            intptr_t elemBase = elemCur->elemBase;
                            intptr_t subOffset = *(int*)(subArr + jOff);
                            Opaque_1411176b0_ptr* ptr = (Opaque_1411176b0_ptr*)((char*)elemCur->codeData + (elemBase - subOffset));
                            int idx = sub_141117b80((char*)ptr);
                            unsigned int val = ((unsigned int*)offsets.data)[idx];
                            WriteBigEndianUInt32((char*)ptr, val);
                            ++j;
                            jOff += 8;
                        } while (j < elem->relocationCount);
                    }
                    ++i;
                    byteOff += 0x10;
                } while (i < self->chunkInfo->unk20);
            }

            int totalSize = ((int*)offsets.data)[offsets.size - 1];
            void** tls = (void**)TlsGetValue(hkMemoryRouter_s_memoryRouter);
            void* mem = tls[11];
            moppCode = (hkpMoppCode*)((hkMemoryAllocator*)mem)->blockAlloc(0x40);

            ArrData* codeArr = (ArrData*)&moppCode->data;
            *(int*)&moppCode->memSizeAndFlags = 0x1FFFF;
            *(void***)moppCode = vtbl_141820be0;
            codeArr->data = nullptr;
            codeArr->size = 0;
            codeArr->capAndFlags = 0x80000000u;
            _mm_store_ps((float*)&moppCode->info, _mm_setzero_ps());
            moppCode->buildType = 2;

            if ((codeArr->capAndFlags & 0x3FFFFFFF) < totalSize) {
                hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, codeArr, totalSize, 1);
            }
            int cap = codeArr->capAndFlags & 0x3FFFFFFF;
            if (cap < totalSize) {
                int dbl = cap * 2;
                int newCap = totalSize < dbl ? dbl : totalSize;
                hkArrayUtil_reserve(hkContainerHeapAllocator_s_alloc, codeArr, newCap, 1);
            }
            intptr_t curSize = codeArr->size;
            int diff = totalSize - (int)curSize;
            char* dst = (char*)codeArr->data + curSize;
            if (diff > 0) {
                memset(dst, 0xCD, diff);
            }
            codeArr->size = totalSize;

            if (self->chunkInfo->unk20 > 0) {
                intptr_t byteOff = 0;
                intptr_t idxOff = 0;
                int k = 0;
                do {
                    char* copyDst = (char*)codeArr->data + *(int*)((char*)offsets.data + idxOff);
                    char* elem = *(char**)(self->chunkInfo->unk18 + byteOff);
                    hkpMoppCode* subCode = (hkpMoppCode*)hkpMoppDefaultCodeGenerator_CreateMoppCode(elem);
                    hkString_memCpy(copyDst, (char*)subCode->data.data, (char*)(uintptr_t)((unsigned int)subCode->data.size));
                    ((PolymorphicObject*)((char*)subCode))->DeletingDtor(1);  // FIX vcall0: retail `mov rax,[p]; call [rax]` = vtable slot 0, was calling the vtable pointer
                    RefObj* ro = *(RefObj**)(self->chunkInfo->unk18 + byteOff);
                    hkReferencedObject_RemoveReference(ro);
                    idxOff += 4;
                    ++k;
                    byteOff += 0x10;
                } while (k < self->chunkInfo->unk20);
            }

            int capFlags = offsets.capAndFlags;
            offsets.size = 0;
            if (capFlags >= 0) {
                ((void (*)(void***, void*, unsigned int))(*(const hkMemoryAllocator_vtbl**)hkContainerHeapAllocator_s_alloc)->bufFree)(hkContainerHeapAllocator_s_alloc, offsets.data, (capFlags & 0x3FFFFFFF) << 2);
            }
            offsets.data = nullptr;
            offsets.capAndFlags = 0x80000000u;
        } else {
            moppCode = (hkpMoppCode*)hkpMoppDefaultCodeGenerator_CreateMoppCode(codeGen);
        }

        (*(void (**)(Assembler*, void*, char*))(assembler.vftable)->unk30)(&assembler, tree, (char*)&moppCode->info);
        result = moppCode;
    } else {
        result = nullptr;
    }

    hkpMoppDefaultAssembler_dtor_2b650((char*)&assembler);
    costFunc[0] = vtbl_141820b98;
    hkpMoppCodeGenerator_dtor_2b050(codeGen);
    return result;
}
