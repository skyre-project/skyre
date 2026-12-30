// BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor.h
#include "types/Struct_1414a2300.h"
#include "types/ScrapHeap.h"
#include "types/Struct_1414d8fc0.h"
#include "types/BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor.h"
#include "types/BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor.h"
#include <stdint.h>
#include <new>
#include "global_names.h"  // global names

// Opaque_1414dbe90_buckets: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414dbe90_buckets;

namespace {
// Struct_1414dbda0_base: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dbda0_base {
    unsigned char _pad_0[0x28];
    unsigned long long writeCursor;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dbda0_base) == 0x30, "Struct_1414dbda0_base layout");
}

namespace {
// Struct_1414dbe90_map: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414dbe90_map {
    unsigned char _pad_0[0xC];
    unsigned int capacity;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x8];
    void* sentinel;  // 18  src: GUESS (medium)
    unsigned char _pad_20[0x8];
    void* buckets;  // 28  src: GUESS (low)
};
static_assert(sizeof(Struct_1414dbe90_map) == 0x30, "Struct_1414dbe90_map layout");
}

namespace {
// Struct_1414dbe90_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414dbe90_entry {
    unsigned int key;                 // 00  src: GUESS (medium)
    int targetIndex;                          // 04  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414dbe90_entry) == 0x10, "Struct_1414dbe90_entry layout");
}

namespace {
// Struct_1414dbda0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414dbda0_node {
    void* instructionStream;                        // 00  src: GUESS (low)
    int opcode;                          // 08  src: GUESS (medium)
    char unk0C;                         // 0C
    unsigned char _pad_D[0x3];
    int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned long long streamOffset;           // 18  src: GUESS (medium)
    char unk20;                         // 20
    unsigned char _pad_21[0x7];
    unsigned char argumentArray[0x1];  // 28 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_1414dbda0_node) == 0x30, "Struct_1414dbda0_node layout");
}
typedef uint64_t u64;
extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);  // 140ce0cb0
extern "C" void BSScript_UnlinkedTypes_InstructionBuilder_dtor(void* cur);  // 1414d8fc0
namespace {
struct SubA {
    char pad[0x10];
    __forceinline SubA() { BSTArrayHeapAllocator_ctor(this); }
    __forceinline ~SubA() { BSTArrayHeapAllocator_ctor(this); }
};
struct SubB {
    char pad[0x8];
    __forceinline SubB() { BSTArrayBase_ctor(this); }
};
struct TailPair {
    SubA a;
    SubB b;
};
}
extern "C" void BSCRC32_CRC_4Bytes(void* out /* src: GUESS (low) */, unsigned long long key /* src: GUESS (low) */);  // 140ce2570
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" void BSScript_Variable_GetInt(void* in /* src: GUESS (low) */, void* out /* src: GUESS (low) */);  // 1414a21c0
struct Struct_1414a2300;
extern "C" void InstructionStream_AppendArg(void* cur /* src: GUESS (low) */, void* value /* src: GUESS (low) */);  // 1414d91b0
extern "C" void* BSScript_ByteCode_Argument_CreateIntLiteral(void* self, int val);  // 1414a2300
extern "C" char DAT_141b2d280[];
extern "C" void BSScript_ByteCode_PackedInstructionStream_InstructionFunctor_dtor(void* a);  // 1414a33f0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414dbda0  name: BSScript::UnlinkedTypes::`anonymous namespace'::UnpackInstructionsFunctor::operator()  // src: FO4_PDB (order: between 1414dbd40 and 1414dbfc0; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 245, here 222)
// sub_1414dbda0: allocate and initialize 0x40-byte frame node on scrap heap
// ScrapHeap::Allocate = sub_140cdf660, ScrapHeap::Deallocate = sub_140cdfc60
int BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor::EnterScope(int kind /* src: GUESS (low) */, void* unused /* src: GUESS (high) */, int extra /* src: GUESS (low) */) {
    SKD_FN(1414dbda0);
    BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor* self /* src: GUESS (medium) */ = (BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor*)this;
    (void)unused;
    ScrapHeap* heap = (ScrapHeap*)*(char**)&self->scrapHeap;  // src: GUESS (medium)
    if (heap) {
        if (self->instructionBuilder) {
            // release the previous node before allocating a new one
            BSScript_UnlinkedTypes_InstructionBuilder_dtor(self->instructionBuilder);
            ((ScrapHeap*)*(char**)&self->scrapHeap)->Deallocate((u64)self->instructionBuilder);
            heap = (ScrapHeap*)*(char**)&self->scrapHeap;
        }
        Struct_1414dbda0_node* node = (Struct_1414dbda0_node*)heap->Allocate(0x40, 8);  // src: GUESS (medium)
        self->instructionBuilder = node;
        *(u64*)&node->instructionStream = *(u64*)&self->unk08;
        node->opcode = kind;
        node->unk0C = 0;
        node->unk10 = 0;
        node->streamOffset = 0;
        node->unk20 = 1;
        void* tailSlot = &node->argumentArray;  // src: GUESS (low)
        __assume(tailSlot != nullptr);
        new (tailSlot) TailPair();
        Struct_1414dbda0_base* base = (Struct_1414dbda0_base*)node->instructionStream;  // src: GUESS (low)
        node->streamOffset = base->writeCursor;
        base->writeCursor += 0xC;
    }
    ++self->instructionCount;
    self->currentOpcode = kind;
    self->argumentIndex = 0;
    self->argumentCount = extra;
    return 1;
}

// sub_1414dbe90  name: BSScript::UnlinkedTypes::`anonymous namespace'::UnpackInstructionsFunctor::operator()  // src: FO4_PDB (order: between 1414dbda0 and 1414dbfa0; position, same number of functions between, no other candidate close, 2 direct neighbours paired; FO4 size 300, here 252)
// sub_1414dbe90: conditional hash-map lookup step; updates counter at a1+0x38 and returns 1.
long long BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor::sub_1414dbe90(unsigned* in /* src: GUESS (low) */) {
    SKD_FN(1414dbe90);
    BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor* self /* src: GUESS (medium) */ = (BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor*)this;
    Struct_1414d8fc0* node = (Struct_1414d8fc0*)self->instructionBuilder;  // src: GUESS (low)
    int value;  // src: GUESS (medium)
    if (node) {
        unsigned kindOffset = self->currentOpcode - 0x14;  // src: GUESS (low)
        if (kindOffset <= 2 && self->argumentIndex == self->argumentCount - 1) {
            unsigned key = 0;  // src: GUESS (medium)
            BSScript_Variable_GetInt(in, &key);
            unsigned formKey = key;  // src: GUESS (medium)
            Struct_1414dbe90_map* map = (Struct_1414dbe90_map*)*(char**)&self->jumpTargetMap;  // src: GUESS (medium)
            unsigned hash;  // src: GUESS (medium)
            BSCRC32_CRC_4Bytes(&hash, key);
            Opaque_1414dbe90_buckets* buckets = (Opaque_1414dbe90_buckets*)map->buckets;  // src: GUESS (medium)
            if (buckets) {
                Struct_1414dbe90_entry* entry = &((Struct_1414dbe90_entry*)buckets)[((unsigned long long)(map->capacity - 1) & (unsigned long long)hash)];  // src: GUESS (medium)
                bool atEnd = entry->next == nullptr;  // src: GUESS (medium)
                for (; !atEnd; atEnd = (char*)entry == (char*)map->sentinel) {
                    if (entry->key == formKey) {
                        value = entry->targetIndex;
                        goto LABEL_11;
                    }
                    entry = (Struct_1414dbe90_entry*)entry->next;
                }
            }
            value = self->defaultJumpTarget;
        LABEL_11:
            int status;  // src: GUESS (low)
            char buf[28];  // src: GUESS (low)
            Struct_1414a2300* result = (Struct_1414a2300*)BSScript_ByteCode_Argument_CreateIntLiteral(&status, value - self->instructionCount + 1);  // src: GUESS (low)
            InstructionStream_AppendArg(self->instructionBuilder, result);
            if ((unsigned)(status - 1) <= 1)
                BSFixedString_Release(buf);
        } else {
            InstructionStream_AppendArg(node, in);
        }
    }
    ++self->argumentIndex;
    return 1;
}

// sub_1414dcb40  name: BSScript::UnlinkedTypes::`anonymous namespace'::UnpackInstructionsFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::ByteCode::PackedInstructionStream::InstructionFunctor; the LE vtable of the class has the same number of slots and this function there; 1 of 1 other sourced functions in this slot have the name)
void* BSScript__UnlinkedTypes___A0xe61fef15__UnpackInstructionsFunctor::sub_1414dcb40(char flags /* src: GUESS (medium) */) {
    SKD_FN(1414dcb40);
    BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor* self /* src: GUESS (high) */ = (BSScript__UnlinkedTypes___A0xe61fef15__npackInstructionsFunctor*)this;
    *((void**)self) = BSScript_UnlinkedTypes_UnpackInstructionsFunctor_vftable;
    if (((void**)self)[4]) {
        Struct_1414d8fc0* heapBuf = (Struct_1414d8fc0*)(((void**)self)[5]);  // src: GUESS (medium)
        if (heapBuf) {
            // known name: InstructionStream::FinishInstruction (comment only)
            BSScript_UnlinkedTypes_InstructionBuilder_dtor(heapBuf);
            // ScrapHeap::Deallocate on the block, then clear the stored pointer
            ((ScrapHeap*)((void**)self)[4])->Deallocate((uint64_t)((void**)self)[5]);  // src: GUESS (low)
            ((void**)self)[5] = 0;
        }
    }
    BSScript_ByteCode_PackedInstructionStream_InstructionFunctor_dtor(self);  // src: GUESS (low)
    if ((flags & 1) != 0)
        // flags bit 0 requests the final free of the object (passed as 0x40)
        operator_delete_sized(self, 0x40);
    return self;  // src: GUESS (low)
}
