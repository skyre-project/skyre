// BSScript__UnlinkedTypes__InstructionStream: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__UnlinkedTypes__InstructionStream.h
#include "types/BSScript__UnlinkedTypes__InstructionStream.h"
#include "types/_nested.h"
#include "types/MemoryManager.h"
#include "types/ScrapHeap.h"
#include <windows.h>
#include <stdint.h>
#include "tls_block.h"  // ModuleTlsBlock: typing view of the module TLS block
#include "types/Struct_1414d7570.h"
#include <intrin.h>
#include "skd_ints.h"
#include <stddef.h>
#include "types/BSScript__ErrorLogger.h"
#include "types/BSScript__ByteCode__PackedInstructionStream.h"
#include "types/Struct_1414d7d00.h"
#include "types/BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor.h"
#include "types/BSScript__ByteCode__Argument.h"
#include "pex7_common.h"
#include "array_element.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414d7d00_bufBase_el: the fields this code uses; src: SHAPE (confidence: low, one object only because its slots are read by fixed numbers; 3 accesses, class not known)
struct Struct_1414d7d00_bufBase_el {
    unsigned char _pad_0[0x8];
    unsigned long long nextWord;  // 08  src: GUESS (medium)
};
}
namespace {
// Struct_1414d72d0_data_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d72d0_data_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1414d72d0_data_el) == 0xC, "Struct_1414d72d0_data_el layout");
}
namespace {
// Struct_1414d72d0_srcEntry: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d72d0_srcEntry {
    unsigned int opcode;                 // 00  src: GUESS (medium)
    unsigned short argCount;               // 04  src: GUESS (medium)
    unsigned char _pad_6[0x2];
    unsigned int unk08;  // 08
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414d72d0_srcEntry) == 0x10, "Struct_1414d72d0_srcEntry layout");
}
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" void* BSScript_UnlinkedTypes_InstructionStream_AddArgument(void* self, void* value);  // 1414d8e40
// sub_1414d7400 -- InstructionStream / temp-block list dtor. Runs with the TLS allocation tag set to 0x17: walks the
// argument block list starting at +0x30 (block: +8 next, +0x10 u32 used, +0x18 Value array of 12-byte entries); every
// Value whose tag is 1 or 2 (identifier / string) releases its BSFixedString at +4; the block goes back to the heap
// (*this). Finally destroys the slot buffer member at +0x18.
namespace {
// Struct_1414d7400_unk18_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d7400_unk18_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1414d7400_unk18_el) == 0xC, "Struct_1414d7400_unk18_el layout");
}
namespace {
// Struct_1414d7400_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414d7400_block {
    unsigned char _pad_0[0x8];
    Struct_1414d7400_block* nextBlock;      // 08  src: GUESS (low)
    unsigned int entryCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    Struct_1414d7400_unk18_el* entries;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d7400_block) == 0x20, "Struct_1414d7400_block layout");
}
namespace {
struct TagScope_1414d7400 {
    unsigned* slot;
    unsigned old;
    __forceinline TagScope_1414d7400() : slot(&core1_tlsAllocTag), old(core1_tlsAllocTag) { *slot = 0x17; }
    __forceinline ~TagScope_1414d7400() { *slot = old; }
};
}
namespace {
// Struct_1414d7570_tmp: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d7570_tmp {
    unsigned char _pad_0[0x8];
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
};
static_assert(sizeof(Struct_1414d7570_tmp) == 0x10, "Struct_1414d7570_tmp layout");
}
namespace {
// Struct_1414d7570_rec: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414d7570_rec {
    unsigned long long unk00;           // 00
    unsigned int unk08;                 // 08
    unsigned int unk0C;                 // 0C
    unsigned char _pad_10[0x8];
    unsigned long long unk18;           // 18
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
};
static_assert(sizeof(Struct_1414d7570_rec) == 0x48, "Struct_1414d7570_rec layout");
}
extern "C" unsigned int DAT_14369a278;
extern "C" void BSScript_UnlinkedTypes_InstructionStream_dtor(void* self);  // 1414d7400
// 1414d7400
namespace {
struct TagScope_1414d7570 {
    unsigned* p;  // src: GUESS (low) guarded TLS tag slot
    unsigned old;  // src: GUESS (low) saved tag value
    explicit TagScope_1414d7570(unsigned* q /* src: GUESS (low) tag slot address */) : p(q), old(*q) { *q = 0x17; }
    ~TagScope_1414d7570() { *p = old; }
};
}
namespace {
// Struct_1414d76c0_unk18_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d76c0_unk18_el {
    unsigned char unk00[0x8];  // 00  src: SHAPE (embedded object: address only)
    unsigned char _pad_8[0x4];
};
static_assert(sizeof(Struct_1414d76c0_unk18_el) == 0xC, "Struct_1414d76c0_unk18_el layout");
}
namespace {
// Struct_1414d76c0_descBase: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d76c0_descBase {
    unsigned char _pad_0[0x10];
    long long localVarBitCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d76c0_descBase) == 0x18, "Struct_1414d76c0_descBase layout");
}
namespace {
struct Struct_1414d76c0_entry;
}
// BSScript::ByteCode::Argument in sub_1414d76c0: the class is the one whose methods it is passed to; src: GUESS (confidence: medium)
// Opaque_1414d76c0_lookupCtx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d76c0_lookupCtx;
namespace {
// Struct_1414d76c0_scriptData: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d76c0_scriptData {
    unsigned char _pad_0[0xA];
    unsigned short unk0A;  // 0A
    unsigned char _pad_C[0x4];
};
static_assert(sizeof(Struct_1414d76c0_scriptData) == 0x10, "Struct_1414d76c0_scriptData layout");
}
namespace {
// Struct_1414d76c0_bucket: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414d76c0_bucket {
    void* key;                        // 00  src: GUESS (medium)
    unsigned int varIndex;                 // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    void* next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d76c0_bucket) == 0x18, "Struct_1414d76c0_bucket layout");
}
namespace {
// Struct_1414d76c0_entry: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414d76c0_entry {
    unsigned char _pad_0[0x8];
    void* next;                        // 08  src: GUESS (medium)
    unsigned int argCount;                 // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    Struct_1414d76c0_unk18_el* args;  // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d76c0_entry) == 0x20, "Struct_1414d76c0_entry layout");
}
extern "C" void BSScript_ByteCode_Argument_GetVarName(void* entry, void* name);  // 1414a2140
extern "C" void* UnlinkedTypes_Value_ctor_a2380(void* out, unsigned kind);  // 1414a2380
extern "C" void* UnlinkedTypes_Value_ctor_a2360(void* out, unsigned kind);  // 1414a2360
extern "C" void UnlinkedTypes_Value_assign(void* dst, void* src);  // 1414a2080
extern "C" char BSScript_Internal_StackIndexMap_GetIndex(void* a, void* b, void* name, unsigned* out);  // 1414dd4f0
extern "C" void BSCRC32_CRC_8Bytes(unsigned* out, unsigned long long key);  // 140ce25f0
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" void BSScript_FormatError_9b120(const char* in, int sev, char* out, unsigned n);  // 14149b120
extern "C" long long DAT_1433d3b18;
extern "C" long long DAT_1433d3b10;
#pragma pack(push, 4)
namespace {
struct TypeTmp {
    unsigned type;
    long long name;
};
}
#pragma pack(pop)
namespace {
struct FixStr {
    const char* p;
    FixStr() {}
    ~FixStr() { BSFixedString_Release(this); }
};
struct TmpGuard {
    TypeTmp* t;
    explicit TmpGuard(TypeTmp* x) : t(x) {}
    ~TmpGuard() {
        if (t->type - 1 <= 1) BSFixedString_Release(&t->name);
    }
};
}
namespace {
// Struct_1414d7d00_unk20_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414d7d00_unk20_el {
    unsigned char _pad_0[0x8];
    int bitOffset;  // 08  src: GUESS (medium)
};
}
// sub_1414d7d00 -- BSScript unlinked-types instruction packer: counts instruction/operand info
// (CountInstructionInfo visitor), allocates a zeroed bit buffer, then bit-packs every entry's opcode (6 bits), its
// operand count (9 bits for opcodes 0x17/0x18/0x19) and each operand (sub_1414a25e0 / inline fixups for the last
// operand of opcodes 0x14..0x16), then patches the recorded fixup positions and moves the result into *out.
typedef unsigned long long u64;
typedef unsigned int u32;
typedef long long i64;
struct BSScript__ByteCode__PackedInstructionStream;
struct MemoryManager;
struct ScrapHeap;
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned);  // 140cde250
extern "C" char* BSTArrayBase_ctor(void* p);  // 140ce0970
extern "C" char BSTArrayBase_InitialReserve(void* arr, void* functor, unsigned int cap, unsigned int elem);  // 140ce09f0
extern "C" void BSScript_UnlinkedTypes_InstructionStream_ForEachInstruction(void* self, void* visitor);  // 1414d85d0
extern "C" void BSScript_Variable_GetInt(void* item, void* out);  // 1414a21c0
extern "C" unsigned long long BSScript_ByteCode_Argument_WriteBitStream(void* bw, void* item, unsigned int a, unsigned int b);  // 1414a25e0
extern "C" void BSScript_ByteCode_PackedInstructionStream_ctor(void* out, i64 buf, unsigned bits, unsigned width, int a, int b);  // 1414a37a0
extern "C" long long BSScript_ByteCode_PackedInstructionStream_Adopt(BSScript__ByteCode__PackedInstructionStream* self, void* v);  // 1414a3170
extern "C" unsigned char BSScript_UnlinkedTypes_InstructionStream_Clear(void* self);  // 1414d7570
extern "C" void BSScript_ByteCode_PackedInstructionStream_dtor(BSScript__ByteCode__PackedInstructionStream* v);  // 1414a3150
extern "C" char vtbl_141b2d220[];
extern "C" char vtbl_1417efb40[];
extern "C" char vtbl_1417e1408[];
extern "C" void* crt_memset(void* p, int c, unsigned long long n);  // 1415a97f8
// 140ce0ca0
struct BW {
    u64* p;
    u64 bit;
};
// CountInstructionInfo visitor: retail frame [rbp-0x68]; +0x14 (operand cursor) is left unset here and written by
// the visitor's per-instruction callback (sub_1414dbac0); +0x18/+0x1c are read by sub_1414dbb10.
struct CountInfo {
    void* vtbl;
    unsigned a, b;                      // +0x08 bits, +0x0c fixups
    int c;                              // +0x10 operand count
    int cursor;                         // +0x14
    int d, e;                           // +0x18, +0x1c
};
static_assert(sizeof(CountInfo) == 0x20, "CountInstructionInfo layout");
struct Functor {
    void* vtbl;
    void* arr;
    Functor(void* v, void* a) : vtbl(v), arr(a) {}
    ~Functor() { vtbl = vtbl_1417e1408; }
};
static __forceinline void put(BW& w, u64 v, unsigned nbits, u64 mask) {
    u64 bit = w.bit;
    u64 nb = bit + nbits;
    *w.p = (v << bit) | (*w.p & ~(mask << bit));
    if (nb > 0x40) w.p[1] = (v >> (0x40 - (unsigned char)bit)) | (w.p[1] & ~(mask >> (0x40 - (unsigned char)bit)));
    w.bit = nb & 0x3F;
    w.p += nb >> 6;
}
namespace {
// Struct_1414d85d0_record: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d85d0_record {
    unsigned int opcode;                 // 00  src: GUESS (medium)
    unsigned short argCount;               // 04  src: GUESS (medium)
    unsigned char _pad_6[0x2];
};
static_assert(sizeof(Struct_1414d85d0_record) == 0x8, "Struct_1414d85d0_record layout");
}
// Opaque_1414d86c0_outputSet: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d86c0_outputSet;
extern "C" char DAT_141b2d2a0[];
namespace {
struct CollectStringsFunctor {
    void* vt;
    void* output;  // src: GUESS (low) (stored from a2, collects strings into it)
    void* pad;
    ~CollectStringsFunctor() {}
};
}
// Opaque_1414d8700_source: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d8700_source;
// Opaque_1414d8700_target: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d8700_target;
extern "C" char DAT_141b2d240[];
// 1414d85d0
namespace {
struct WriteInstrFunctor {  // src: GUESS (low)
    void* vt;  // vtable pointer, src: GUESS (high)
    void* source;  // copied from a2, src: GUESS (medium)
    void* target;  // copied from a3, src: GUESS (medium)
    void* c;  // always zero, src: GUESS (low)
    int d;  // always zero, src: GUESS (low)
    unsigned char e;  // flag, starts at 1 and is returned, src: GUESS (medium)
};
}
// Opaque_1414d8e40_result: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d8e40_result;
// Opaque_1414d8e40_value: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d8e40_value;
namespace {
// Struct_1414d8e40_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414d8e40_block {
    void* prev;                        // 00  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
    unsigned int used;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* entries;                        // 18  src: GUESS (medium)
    unsigned char inlineStorage[0x1];           // 20 only its address is used: extent unknown  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d8e40_block) == 0x28, "Struct_1414d8e40_block layout");
}
extern "C" void* BSScript_Variable_ctor(void* dst, const void* src);  // 1414dc360
// sub_1414d74d0 -- InstructionStream swap(a, b): exchange the 0x48 bytes of state field by field.
namespace {
// Struct_1414d74d0_lhs: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d74d0_lhs {
    unsigned char _pad_0[0x8];
    unsigned int numInstructions;  // 08  src: GUESS (low) (field of BSScript__UnlinkedTypes__InstructionStream)
};
static_assert(sizeof(Struct_1414d74d0_lhs) == 0xC, "Struct_1414d74d0_lhs layout");
}
namespace {
// Struct_1414d74d0_rhs: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414d74d0_rhs {
    long long swapTmp;                    // 00  src: GUESS (low)
    unsigned int numInstructions;                 // 08  src: GUESS (low) (field of BSScript__UnlinkedTypes__InstructionStream)
    unsigned int numArguments;                 // 0C  src: GUESS (low) (field of BSScript__UnlinkedTypes__InstructionStream)
    unsigned char _pad_10[0x8];
    long long scrapBuffer;                    // 18  src: GUESS (low) (field of BSScript__UnlinkedTypes__InstructionStream)
    long long baseIntruction;                    // 20  src: GUESS (low) (field of BSScript__UnlinkedTypes__InstructionStream)
    long long currentInstruction;                    // 28  src: GUESS (low) (field of BSScript__UnlinkedTypes__InstructionStream)
    long long head;                    // 30  src: GUESS (low) (field of BSScript__UnlinkedTypes__InstructionStream)
    long long current;                    // 38  src: GUESS (low) (field of BSScript__UnlinkedTypes__InstructionStream)
    long long tail;                    // 40  src: GUESS (low) (field of BSScript__UnlinkedTypes__InstructionStream)
};
static_assert(sizeof(Struct_1414d74d0_rhs) == 0x48, "Struct_1414d74d0_rhs layout");
}

// sub_1414d72d0  name: BSScript::UnlinkedTypes::InstructionStream::InstructionStream  // src: FO4_PDB (order: between 1414d7230 and 1414d7400; position, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 283, here 292)
// sub_1414d72d0: builds a 0x48-byte table at a1 from entry array a2 (12-byte records) and list a3, returns a1.
char* BSScript__UnlinkedTypes__InstructionStream::InstructionStream_1414d72d0(clib::BSTArray<void>* entries /* src: GUESS (medium) */, clib::BSTArray<void>* list /* src: GUESS (medium) */) {
    SKD_FN(1414d72d0);
    BSScript__UnlinkedTypes__InstructionStream* table /* src: GUESS (medium) */ = this;
    unsigned listIndex = 0;  // src: GUESS (medium) loop counter over list
    unsigned i;  // src: GUESS (medium) loop counter over entries
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        table->scrapHeap = ((ScrapHeap * (*)(MemoryManager * self, const char* name)) MemoryManager_GetThreadScrapHeap_dd7e0)(&MemoryManager_Instance_cbuffer, 0);  // src: GUESS (low)
        table->numInstructions = entries->size;
        (*(unsigned long long*)&table->numArguments) = 0;
        table->memberVarBitCount = 0;
        ((unsigned long long* (*)(void* out, unsigned long long size, unsigned long long align))MemoryManager_AutoScrapBuffer_ctor)(&table->scrapBuffer,  // src: GUESS (low)
                                                                                                                                    (unsigned long long)entries->size * 12ULL, 8);
        table->baseIntruction = table->scrapBuffer;
        table->currentInstruction = table->scrapBuffer;
        table->head = 0;
        table->current = 0;
        table->tail = &table->head;
        for (i = 0; i < entries->size; i++) {
            Struct_1414d72d0_srcEntry* srcEntry = (Struct_1414d72d0_srcEntry*)((Struct_1414d72d0_data_el*)entries->data)[i].unk00;  // src: GUESS (medium) 12-byte source record
            Struct_1414d72d0_srcEntry* dstEntry = (Struct_1414d72d0_srcEntry*)table->currentInstruction;  // src: GUESS (medium) current write slot
            dstEntry->opcode = srcEntry->opcode;
            dstEntry->argCount = srcEntry->argCount;
            dstEntry->unk08 = srcEntry->unk08;
            *(char**)&table->currentInstruction += 12;
        }
        if (list->size) {
            do {
                BSScript_UnlinkedTypes_InstructionStream_AddArgument(table, ((Struct_1414d72d0_data_el*)list->data)[listIndex].unk00);  // src: GUESS (low)
                listIndex++;
            } while (listIndex < list->size);
        }
    } catch (...) {
        throw;
    }
    return (char*)table;  // src: GUESS (low)
}

// sub_1414d7400  name: BSScript::UnlinkedTypes::InstructionStream::~InstructionStream  // src: FO4_PDB (order: between 1414d6e10 and 1414d76c0; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 195, here 190)
// sub_1414d7400 -- InstructionStream / temp-block list dtor. Runs with the TLS allocation tag set to 0x17: walks the
// argument block list starting at +0x30 (block: +8 next, +0x10 u32 used, +0x18 Value array of 12-byte entries); every
// Value whose tag is 1 or 2 (identifier / string) releases its BSFixedString at +4; the block goes back to the heap
// (*this). Finally destroys the slot buffer member at +0x18.
void BSScript__UnlinkedTypes__InstructionStream::Destruct_1414d7400() {
    SKD_FN(1414d7400);
    BSScript__UnlinkedTypes__InstructionStream* self = this;
    {
        TagScope_1414d7400 tag;
        Struct_1414d7400_block* block = (Struct_1414d7400_block*)self->head;  // src: GUESS (high) (first block of the list at +0x30)
        if (block) {
            do {
                Struct_1414d7400_block* nextBlock = block->nextBlock;  // src: GUESS (high) (+8 is the next link)
                for (unsigned long long entryIndex = 0; (unsigned)entryIndex < block->entryCount; entryIndex = (unsigned)(entryIndex + 1)) {  // src: GUESS (medium) (loop index over used entries)
                    unsigned* entry = (unsigned*)(block->entries)[entryIndex].unk00;  // src: GUESS (medium) (12-byte Value entry)
                    if (*entry - 1 <= 1) BSFixedString_Release(entry + 1);  // tag 1 or 2 holds a BSFixedString at +4
                }
                ScrapHeap_Deallocate(self->scrapHeap, block);  // ScrapHeap::Deallocate
                block = nextBlock;
            } while (block);
        }
    }
    MemoryManager_AutoScrapBuffer_dtor(&self->scrapBuffer);
}

// sub_1414d7570  name: BSScript::UnlinkedTypes::InstructionStream::Clear  // src: FO4_PDB (order: between 1414d6e10 and 1414d76c0; bytes partly alike, no other candidate close, 2 direct neighbours paired; FO4 size 297, here 318)
// Swaps a 0x48-byte record with *a1 under a TLS tag scope, then calls sub_1414d7400 and returns its byte result.
unsigned char BSScript__UnlinkedTypes__InstructionStream::Clear() {
    SKD_FN(1414d7570);
    Struct_1414d7570* rec /* src: GUESS (medium) record swapped with the local block */ = (Struct_1414d7570*)this;
    ModuleTlsBlock** tls = (ModuleTlsBlock**)__readgsqword(0x58);  // src: GUESS (medium) TLS slot array
    TagScope_1414d7570 tg((unsigned*)&tls[g_tls_index]->memContext);  // src: GUESS (medium) tag scope guard
    if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
    unsigned long long tmp[9];  // src: GUESS (low) local swap buffer
    tmp[0] = (unsigned long long)((ScrapHeap * (*)(MemoryManager * self, const char* name)) MemoryManager_GetThreadScrapHeap_dd7e0)(&MemoryManager_Instance_cbuffer, nullptr);
    tmp[1] = 0;
    tmp[2] = 0;
    ((unsigned long long* (*)(void* out, unsigned long long size, unsigned long long align))MemoryManager_AutoScrapBuffer_ctor)(&tmp[3], 0, 8);
    u64 heapBlock = tmp[3];  // src: GUESS (low) block returned by allocator
    u64 head = tmp[0];  // src: GUESS (low) first qword of the buffer
    tmp[0] = rec->scrapHeap;
    rec->scrapHeap = head;
    unsigned ecx32 = ((Struct_1414d7570_tmp*)tmp)->unk08;  // src: GUESS (low) dword swap temp
    unsigned eax32 = rec->instructionCount;  // src: GUESS (low) dword swap temp
    ((Struct_1414d7570_tmp*)tmp)->unk08 = eax32;
    rec->instructionCount = ecx32;
    ecx32 = ((Struct_1414d7570_tmp*)tmp)->unk0C;
    eax32 = rec->unk0C;
    ((Struct_1414d7570_tmp*)tmp)->unk0C = eax32;
    rec->unk0C = ecx32;
    tmp[3] = rec->unk18;
    rec->unk18 = heapBlock;
    tmp[4] = rec->instructions;
    rec->instructions = heapBlock;
    tmp[5] = rec->unk28;
    rec->unk28 = heapBlock;
    tmp[6] = (unsigned long long)rec->head;
    rec->head = 0;
    tmp[7] = rec->unk38;
    rec->unk38 = 0;
    tmp[8] = rec->unk40;
    rec->unk40 = (unsigned long long)&tmp[6];
    unsigned char result = ((unsigned char (*)(char*))BSScript_UnlinkedTypes_InstructionStream_dtor)((char*)tmp);  // src: GUESS (low) callee result
    return result;
}

// sub_1414d76c0  name: BSScript::UnlinkedTypes::InstructionStream::LookupVariables  // src: LE_MAP (?LookupVariables@InstructionStream@UnlinkedTypes@BSScript@@QAEXABVVDescTable@Internal@3@ABVStackIndexMap@53@PBV?$BSTScrapHashMap@VBSFixedStringCI@@I@@AAVErrorLogger@3@ABVBSFixedStringCI@@4@Z, matched by unique string "Failed to find variable %s used in %s.%s()")
// sub_1414d76c0: Papyrus function linker - resolve the variable type of every local of kind 1 in the function
// description list at a1+0x30 (12-byte type records), looking names up first in the builtin globals, then through
// sub_1414dd4f0 and the class variable map a4; logs "Failed to find variable ..." for names that cannot be resolved.
// Finally stores the bit widths needed to index the resolved parameter/variable counts into a1+0x10 / a1+0x14.
unsigned long long BSScript__UnlinkedTypes__InstructionStream::LookupVariables(void* scriptData__p, void* lookupCtx__p, clib::BSTScatterTable* classMap /* src: GUESS (medium) */, BSScript__ErrorLogger* log /* src: GUESS (medium) */, const char** scriptName /* src: GUESS (medium) */, const char** funcName /* src: GUESS (medium) */) {
    SKD_FN(1414d76c0);
    BSScript__UnlinkedTypes__InstructionStream* funcDesc /* src: GUESS (low) */ = this;
    Struct_1414d76c0_scriptData* scriptData /* src: GUESS (low) */ = (Struct_1414d76c0_scriptData*)scriptData__p;
    Opaque_1414d76c0_lookupCtx* lookupCtx /* src: GUESS (low) */ = (Opaque_1414d76c0_lookupCtx*)lookupCtx__p;
    unsigned long long retVal = (unsigned long long)scriptData;
    Struct_1414d76c0_descBase* descBase = (Struct_1414d76c0_descBase*)funcDesc;  // src: GUESS (medium)
    int bitsForVars = 0;  // src: GUESS (medium)
    unsigned maxLocalCount = 0;  // src: GUESS (medium)
    unsigned maxClassCount = 0;  // src: GUESS (medium)
    unsigned maxFixCount = 0;  // src: GUESS (medium)
    Struct_1414d76c0_entry* entry = (Struct_1414d76c0_entry*)funcDesc->head;  // src: GUESS (medium)
    if (entry) {
        for (;;) {
            unsigned idx = 0;  // src: GUESS (medium)
            if (entry->argCount) {
                for (;;) {
                    BSScript__ByteCode__Argument* varRec = (BSScript__ByteCode__Argument*)(entry->args)[idx].unk00;  // src: GUESS (medium)
                    if (varRec->type == 1) {
                        FixStr fixName;  // src: GUESS (medium)
                        ((void (*)(void* dst, void* src))BSFixedString_ctor_b1040)(&fixName, InputEvent_QUserEvent_7eed0());
                        BSScript_ByteCode_Argument_GetVarName(varRec, &fixName);
                        char resolved = 0;  // src: GUESS (medium)
                        if ((long long)fixName.p == g_strself_2) {
                            TypeTmp tmp;  // src: GUESS (medium)
                            TmpGuard guard(&tmp);  // src: GUESS (medium)
                            UnlinkedTypes_Value_assign(varRec, UnlinkedTypes_Value_ctor_a2380(&tmp, 0));
                            resolved = 1;
                        } else if ((long long)fixName.p == g_strState_2) {
                            TypeTmp tmp;  // src: GUESS (medium)
                            TmpGuard guard(&tmp);  // src: GUESS (medium)
                            UnlinkedTypes_Value_assign(varRec, UnlinkedTypes_Value_ctor_a2380(&tmp, 1));
                            resolved = 1;
                        } else {
                            unsigned varCount = 0;  // src: GUESS (medium)
                            if (!BSScript_Internal_StackIndexMap_GetIndex(lookupCtx, scriptData, &fixName, &varCount)) {
                                if (classMap) {
                                    unsigned hash;  // src: GUESS (medium)
                                    BSCRC32_CRC_8Bytes(&hash, (unsigned long long)fixName.p);
                                    char* buckets = (char*)classMap->entries;  // src: GUESS (medium)
                                    if (buckets) {
                                        Struct_1414d76c0_bucket* bucket = &((Struct_1414d76c0_bucket*)buckets)[(hash & (unsigned)(classMap->capacity - 1))];  // src: GUESS (medium)
                                        for (bool done = bucket->next == nullptr; !done; done = (char*)bucket == (char*)classMap->sentinel) {  // src: GUESS (medium)
                                            if ((const char*)bucket->key == fixName.p) {
                                                unsigned need = bucket->varIndex + 2;  // src: GUESS (medium)
                                                unsigned newMax = need;  // src: GUESS (medium)
                                                if (maxFixCount > need) newMax = maxFixCount;
                                                maxFixCount = newMax;
                                                TypeTmp tmp;  // src: GUESS (medium)
                                                TmpGuard guard(&tmp);  // src: GUESS (medium)
                                                UnlinkedTypes_Value_assign(varRec, UnlinkedTypes_Value_ctor_a2380(&tmp, need));
                                                resolved = 1;
                                                break;
                                            }
                                            bucket = (Struct_1414d76c0_bucket*)bucket->next;
                                        }
                                    }
                                }
                            } else {
                                unsigned newMax = varCount;  // src: GUESS (medium)
                                if (maxLocalCount > varCount) newMax = maxLocalCount;
                                maxLocalCount = newMax;
                                TypeTmp tmp;  // src: GUESS (medium)
                                TmpGuard guard(&tmp);  // src: GUESS (medium)
                                UnlinkedTypes_Value_assign(varRec, UnlinkedTypes_Value_ctor_a2360(&tmp, varCount));
                                resolved = 1;
                            }
                        }
                        if (!resolved) {
                            char buf[1024];
                            char out[1088];
                            crt_sprintf_s_18990(buf, 0x400, "Failed to find variable %s used in %s.%s()", fixName.p, *scriptName, *funcName);
                            BSScript_FormatError_9b120(buf, 2, out, 0x400);
                            log->RecordError(out, 2);
                        }
                    }
                    if (++idx >= entry->argCount) break;
                }
            }
            entry = (Struct_1414d76c0_entry*)entry->next;
            if (!entry) {
                maxClassCount = maxFixCount;
                retVal = (unsigned long long)scriptData;
                descBase = (Struct_1414d76c0_descBase*)funcDesc;
                break;
            }
        }
    }
    descBase->localVarBitCount = 0;
    if (scriptData->unk0A) {
        int bits = 0;  // src: GUESS (medium)
        do
            retVal = (unsigned)(1 << ++bits);
        while ((unsigned)retVal < maxLocalCount + 1);
        *(int*)&descBase->localVarBitCount = bits;
    }
    if (classMap) {
        do
            retVal = (unsigned)(1 << ++bitsForVars);
        while ((unsigned)retVal < maxClassCount + 1);
        ((BSScript__UnlinkedTypes__InstructionStream*)descBase)->memberVarBitCount = bitsForVars;
    }
    return retVal;  // src: GUESS (low)
}

// sub_1414d7d00  name: BSScript::UnlinkedTypes::InstructionStream::BuildLinkedStreamAndClearSelf  // src: FO4_PDB (order: between 1414d79f0 and 1414d8750; bytes partly alike, no other candidate close, callees or strings agree, 2 direct neighbours paired; FO4 size 1976, here 1773)
// locals: src: GUESS (confidence: medium) (named from their use)
unsigned* BSScript__UnlinkedTypes__InstructionStream::BuildLinkedStreamAndClearSelf(BSScript__ByteCode__PackedInstructionStream* out /* src: GUESS (medium) */) {
    SKD_FN(1414d7d00);
    Struct_1414d7570* self /* src: GUESS (medium) */ = (Struct_1414d7570*)this;
    unsigned* tag = &core1_tlsAllocTag;
    unsigned savedTls = *tag;  // src: GUESS (high) restored before return
    *tag = 0x17;
    int memberBits = self->memberVarBitCount;
    int localBits = self->localVarBitCount;
    CountInfo ci;
    ci.vtbl = vtbl_141b2d220;
    ci.a = 0;
    ci.b = 0;
    ci.c = 0;
    ci.d = localBits;
    ci.e = memberBits;
    BSScript_UnlinkedTypes_InstructionStream_ForEachInstruction(self, &ci);
    unsigned fixupCap = ci.b;  // src: GUESS (low) capacity for the fixup array
    unsigned fixupCount = ci.b;  // src: GUESS (medium) number of fixups to patch
    unsigned selBits = 1;  // src: GUESS (low) bit width of an entry index
    if (ci.b + ci.a >= 2) {
        unsigned selWidth = 1, powerProbe = 2, selectorLimit = ci.b + ci.a;
        do {
            ++selWidth;
            selectorLimit += ci.b;
            powerProbe = _rotl(powerProbe, 1);
        } while (powerProbe <= selectorLimit);
        selBits = selWidth;
    }
    unsigned widthFactor = 1;
    if (ci.b + ci.a >= 2) {
        unsigned shiftProbe = 2, widthLimit = ci.b + ci.a;
        do {
            ++widthFactor;
            widthLimit += ci.b;
            shiftProbe = _rotl(shiftProbe, 1);
        } while (shiftProbe <= widthLimit);
    }
    unsigned totalBits = ci.a + widthFactor * ci.b;  // src: GUESS (medium) total bit count of the packed stream
    unsigned byteCount = ((totalBits + 0x1F) >> 3) & 0x1FFFFFFC;  // src: GUESS (medium) 4-byte aligned size
    char* buf = 0;
    i64 bufBase = 0;  // src: GUESS (low)
    if (byteCount) {
        if ((*(int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(int*)&MemoryManager_Instance_uiinitFence));
        buf = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, byteCount, 0, 0);
        bufBase = (i64)buf;
        crt_memset(buf, 0, byteCount);
    }
    BW w;
    w.p = (u64*)buf;
    w.bit = 0;
    struct {
        u64 a0, data;
        unsigned cap, pad;
        unsigned size;
    } arr;
    arr.a0 = 0;
    arr.data = 0;
    arr.cap = 0;
    BSTArrayBase_ctor(&arr.size);
    {
        Functor f(vtbl_1417efb40, &arr);
        BSTArrayBase_InitialReserve(&arr.size, &f, fixupCap, 4);
    }
    int* entries = (int*)self->instructions;  // src: GUESS (medium) instruction entry array
    int* ent = entries;
    int* opCursor = 0;  // src: GUESS (medium) current operand within the chunk
    unsigned chunkLeft = 0;  // src: GUESS (low) operands left in the current chunk
    Struct_1414d7d00* chunk = 0;  // src: GUESS (medium) current operand chunk
    unsigned idx = 0;
    if (self->instructionCount) {
        for (;;) {
            ent[2] = w.bit + 8 * ((int)(i64)w.p - (int)(i64)buf);
            unsigned opCount = *((unsigned short*)ent + 2);  // src: GUESS (medium) operands in this entry
            unsigned opCountKeep = opCount;  // src: GUESS (low) saved copy of opCount
            u64 opcode = *ent & 0x3F;  // src: GUESS (high) 6-bit opcode field
            put(w, opcode, 6, 0x3F);
            int* entryPtr = ent;  // src: GUESS (low) entry pointer used after the loop
            short encodedCount = 0;
            bool hasEncodedCount = false;
            if (((*ent - 0x17) & 0xFFFFFFFD) == 0) {
                encodedCount = opCount - 3;
                hasEncodedCount = true;
            } else if (*ent == 0x18) {
                encodedCount = opCount - 2;
                hasEncodedCount = true;
            }
            if (hasEncodedCount) {
                u64 countBits = encodedCount & 0x1FF;
                put(w, countBits, 9, 0x1FF);
            }
            if (opCount) {
                do {
                    if (!chunkLeft) {
                        if (chunk) {
                            ((void (*)(ScrapHeap* alloc, void* p))ScrapHeap_Deallocate)((ScrapHeap*)*(void**)self, chunk);
                            opCount = opCountKeep;
                        }
                        chunk = self->head;
                        self->head = chunk->next;
                        opCursor = (int*)chunk->unk18;
                        chunkLeft = chunk->entryCount;
                    }
                    unsigned chunkOps = chunkLeft;
                    if (opCount < chunkLeft) chunkOps = opCount;
                    unsigned opIndex = 0;
                    if (chunkOps) {
                        unsigned lastIndex = opCount - 1;
                        do {
                            if (opIndex == lastIndex && (unsigned)(*entryPtr - 0x14) <= 2) {
                                int fixupIndex = 0;
                                BSScript_Variable_GetInt(opCursor, &fixupIndex);
                                int fixupTarget = idx + fixupIndex;
                                int fixupOffset = w.bit + 8 * ((int)(i64)w.p - (int)bufBase);  // src: GUESS (low)
                                Functor f(vtbl_1417efb40, &arr);
                                unsigned fixupSlot = ((unsigned int (*)(void* arr, void* functor, unsigned int cap, unsigned int elem))BSTArrayBase_AddUninitialized)(&arr.size, &f, arr.cap, 4);
                                ((int*)arr.data)[fixupSlot] = fixupOffset;
                                u64 fixupMask = (1ll << selBits) - 1;
                                put(w, (unsigned)fixupMask & fixupTarget, selBits, fixupMask);
                                entryPtr = ent;
                            } else {
                                BSScript_ByteCode_Argument_WriteBitStream(&w, opCursor, self->localVarBitCount, self->memberVarBitCount);
                            }
                            if ((unsigned)(*opCursor - 1) <= 1) BSFixedString_Release(opCursor + 1);
                            ++opIndex;
                            opCursor += 3;
                        } while (opIndex < chunkOps);
                        opCount = opCountKeep;
                    }
                    opCount -= chunkOps;
                    opCountKeep = opCount;
                    chunkLeft -= chunkOps;
                } while (opCount);
                buf = (char*)bufBase;
            }
            ent = entryPtr + 3;
            ++idx;
            if (idx >= self->instructionCount) break;
        }
    }
    u64 bitRemainder = w.bit & 0x1F;
    if (bitRemainder) {
        u64 alignedBit = w.bit + 0x20 - bitRemainder;
        *w.p &= ~(((1ll << (0x20 - (unsigned char)bitRemainder)) - 1) << w.bit);
        if (alignedBit > 0x40) w.p[1] &= ~((u64)((1ll << (0x20 - (unsigned char)bitRemainder)) - 1) >> (0x40 - (unsigned char)w.bit));
        w.bit = alignedBit & 0x3F;
        w.p += alignedBit >> 6;
    }
    if (chunk) ((void (*)(ScrapHeap* alloc, void* p))ScrapHeap_Deallocate)((ScrapHeap*)*(void**)self, chunk);
    if (fixupCount) {
        u64 selMask = (1ll << selBits) - 1;  // src: GUESS (low)
        i64 fixupByteOffset = 0;
        unsigned fixupRemaining = fixupCount;
        do {
            // patch one recorded fixup: replace its stored index with the final operand value
            unsigned off = *(unsigned*)(fixupByteOffset + arr.data);
            u64* fixupWord = &((u64*)bufBase)[((i64)off >> 6)];  // src: GUESS (low)
            u64 fixupBit = off & 0x3F;
            u64 fixupRaw = *fixupWord >> (off & 0x3F);
            if (fixupBit + (u64)selBits > 0x40) fixupRaw += ((Struct_1414d7d00_bufBase_el*)fixupWord)->nextWord << (0x40 - (off & 0x3F));
            int resolvedTarget;
            if ((fixupRaw & selMask) >= self->instructionCount)
                resolvedTarget = totalBits;
            else
                resolvedTarget = ((Struct_1414d7d00_unk20_el*)self->instructions)[(fixupRaw & selMask)].bitOffset;  // src: GUESS (low)
            u64 encodedTarget = (unsigned)selMask & resolvedTarget;  // src: GUESS (low)
            *fixupWord = (encodedTarget << (off & 0x3F)) | (*fixupWord & ~(selMask << (off & 0x3F)));
            if (fixupBit + (u64)selBits > 0x40) ((Struct_1414d7d00_bufBase_el*)fixupWord)->nextWord = (encodedTarget >> (0x40 - (unsigned char)fixupBit)) | (((Struct_1414d7d00_bufBase_el*)fixupWord)->nextWord & ~(selMask >> (0x40 - (unsigned char)fixupBit)));
            fixupByteOffset += 4;
            --fixupRemaining;
        } while (fixupRemaining);
    }
    char packedStream[16];
    BSScript_ByteCode_PackedInstructionStream_ctor(packedStream, bufBase, totalBits, selBits, self->localVarBitCount, self->memberVarBitCount);  // src: GUESS (low)
    BSScript_ByteCode_PackedInstructionStream_Adopt(out, packedStream);
    BSScript_UnlinkedTypes_InstructionStream_Clear(self);
    BSScript_ByteCode_PackedInstructionStream_dtor((BSScript__ByteCode__PackedInstructionStream*)packedStream);
    if (arr.data) {
        BSScrapArrayAllocator_Deallocate(&arr);
        arr.size = 0;
    }
    BSTArrayBase_dtor_e0ca0(&arr.size);
    *tag = savedTls;
    return tag;
}

namespace {
// Struct_1414d85d0_unk18_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_1414d85d0_unk18_el {
    unsigned char unk00[0xC];  // 00
};
static_assert(sizeof(Struct_1414d85d0_unk18_el) == 0xC, "Struct_1414d85d0_unk18_el layout");
}

// sub_1414d85d0  name: BSScript::UnlinkedTypes::InstructionStream::ForEachInstruction  // src: LE_MAP (?ForEachInstruction@InstructionStream@UnlinkedTypes@BSScript@@QBEXAAVInstructionFunctor@123@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Chunked-list visitor: for each outer record call a2->vt[0x10]; on success walk inner chunk list calling a2->vt[0x08].
void BSScript__UnlinkedTypes__InstructionStream::ForEachInstruction(BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor* visitor /* src: GUESS (medium) */) {
    SKD_FN(1414d85d0);
    Struct_1414d7570* self /* src: GUESS (medium) */ = (Struct_1414d7570*)this;
    Struct_1414d7d00* chunk = self->head;  // src: GUESS (medium) current inner chunk list
    bool stop = false;  // src: GUESS (medium) set when outer visit fails
    unsigned int innerIndex = 0;  // src: GUESS (medium) index within the current chunk
    for (unsigned int outerIndex = 0; outerIndex < self->instructionCount; outerIndex = outerIndex + 1) {  // src: GUESS (medium)
        if (stop) break;
        Struct_1414d85d0_record* record = (Struct_1414d85d0_record*)ARRAY_ELEMENT(Struct_1414d85d0_unk18_el, self->instructions, outerIndex);  // src: GUESS (medium) 12-byte outer record
        int result = ((int (*)(void*, unsigned int, unsigned short))(*(BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor_vtbl**)visitor)->operator___2)(
            visitor, record->opcode, record->argCount);  // src: GUESS (medium) outer visit result
        stop = result == 0;
        if (result) {
            bool innerStop = false;  // src: GUESS (low) set when inner visit fails
            for (unsigned int innerIdx = 0; innerIdx < record->argCount; ++innerIdx) {  // src: GUESS (medium)
                if (!innerStop)
                    innerStop = ((unsigned int (*)(void*, void*))(*(BSScript__UnlinkedTypes__InstructionStream__InstructionFunctor_vtbl**)visitor)->operator__)(
                                    visitor, ARRAY_ELEMENT(Struct_1414d85d0_unk18_el, chunk->unk18, innerIndex)) == 0;
                // advance within the chunk; when it is exhausted, move to the next chunk and restart at index 0
                unsigned int nextIdx = innerIndex + 1;  // src: GUESS (medium)
                bool inRange = nextIdx < chunk->entryCount;  // src: GUESS (medium)
                if (nextIdx >= chunk->entryCount)
                    chunk = chunk->next;
                innerIndex = 0;
                if (inRange) innerIndex = nextIdx;
            }
        }
    }
}

// sub_1414d86c0  name: BSScript::UnlinkedTypes::InstructionStream::AddToStringTable  // src: FO4_PDB (?AddToStringTable@InstructionStream@UnlinkedTypes@BSScript@@QEBAXAEAVWritableStringTable@Internal@3@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.3, 8.3 above the next one)
// sub_1414d86c0: builds a CollectStringsFunctor (vtbl 0x141b2d2a0, a2) on the stack and calls sub_1414d85d0(a1, &functor) under an EH frame.
void BSScript__UnlinkedTypes__InstructionStream::AddToStringTable(void* outputSet__p) {
    SKD_FN(1414d86c0);
    Struct_1414d7570* target /* src: GUESS (low) */ = (Struct_1414d7570*)this;
    Opaque_1414d86c0_outputSet* outputSet /* src: GUESS (low) */ = (Opaque_1414d86c0_outputSet*)outputSet__p;
    CollectStringsFunctor f;
    f.vt = BSScript_UnlinkedTypes_CollectStringsFunctor_vftable;
    f.output = outputSet;
    try {
        BSScript_UnlinkedTypes_InstructionStream_ForEachInstruction(target, &f);
    } catch (...) {
        throw;
    }
}

// sub_1414d8700  name: BSScript::UnlinkedTypes::InstructionStream::WriteToStorage  // src: LE_MAP (?WriteToStorage@InstructionStream@UnlinkedTypes@BSScript@@QBE_NABVWritableStringTable@Internal@3@AAVBSStorage@@@Z, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// Builds a WriteInstructionsFunctor-like local, calls sub_1414d85d0 with it, returns its flag byte.
unsigned char BSScript__UnlinkedTypes__InstructionStream::WriteToStorage(void* source__p, void* target__p) {
    SKD_FN(1414d8700);
    Struct_1414d7570* unlinkedTypes /* src: GUESS (low) */ = (Struct_1414d7570*)this;
    Opaque_1414d8700_source* source /* src: GUESS (medium) */ = (Opaque_1414d8700_source*)source__p;
    Opaque_1414d8700_target* target /* src: GUESS (medium) */ = (Opaque_1414d8700_target*)target__p;
    try {
        WriteInstrFunctor functor;  // src: GUESS (medium)
        functor.vt = BSScript_UnlinkedTypes_WriteInstructionsFunctor_vftable;
        functor.source = source;
        functor.target = target;
        functor.c = 0;
        functor.d = 0;
        functor.e = 1;
        ((void (*)(Struct_1414d7570* a1, void* functor))BSScript_UnlinkedTypes_InstructionStream_ForEachInstruction)(unlinkedTypes, &functor);
        return functor.e;
    } catch (...) {
        throw;
    }
}

namespace {
// Struct_1414d8e40_unk18_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414d8e40_unk18_el {
    unsigned char variable[0xC];  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1414d8e40_unk18_el) == 0xC, "Struct_1414d8e40_unk18_el layout");
}

// sub_1414d8e40  name: BSScript::UnlinkedTypes::InstructionStream::AddArgument  // src: LE_MAP (?AddArgument@InstructionStream@UnlinkedTypes@BSScript@@AAEXABVArgument@ByteCode@3@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// BSScript InstructionStream argument-block list: append one 12-byte Value (AppendArg storage half).
// self: +0 arena, +0xC total arg values, +0x30 head, +0x38 tail block, +0x40 tail-next link slot.
// block (0x1A0): +0 prev, +8 next, +0x10 used (max 0x20), +0x18 data (=block+0x20).
void* BSScript__UnlinkedTypes__InstructionStream::AddArgument(void* arArgument__p) {
    SKD_FN(1414d8e40);
    BSScript__UnlinkedTypes__InstructionStream* self = this;
    Opaque_1414d8e40_value* arArgument /* name src: FO4_PDB */ = (Opaque_1414d8e40_value*)arArgument__p;
    TagScope tag(0x17);  // src: GUESS (low) (scope tag id, purpose not evident)
    Struct_1414d8e40_block* block = (Struct_1414d8e40_block*)self->current;  // src: GUESS (medium)
    if (!block || block->used == 0x20) {
        // Tail block is missing or full (0x20 values): allocate and link a new one.
        block = (Struct_1414d8e40_block*)ScrapHeap_Allocate(self->scrapHeap, 0x1a0, 8);
        block->used = 0;
        block->entries = &block->inlineStorage;
        block->next = 0;
        block->prev = self->current;
        *(char**)self->tail = (char*)block;
        self->tail = &block->next;
        self->current = block;
    }
    if (!self->head) self->head = block;
    unsigned used = block->used;  // src: GUESS (medium)
    Opaque_1414d8e40_result* slot = (Opaque_1414d8e40_result*)ARRAY_ELEMENT(Struct_1414d8e40_unk18_el, block->entries, used);  // src: GUESS (high)
    block->used = used + 1;
    Opaque_1414d8e40_result* result = (Opaque_1414d8e40_result*)BSScript_Variable_ctor(slot, arArgument);  // src: GUESS (low)
    ++self->numArguments;
    return result;
}

// sub_1414d74d0  name: BSScript::UnlinkedTypes::InstructionStream::Swap  // src: FO4_PDB (order: between 1414d6e10 and 1414d76c0; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 142, here 142)
// sub_1414d74d0 -- InstructionStream swap(a, b): exchange the 0x48 bytes of state field by field.
void BSScript__UnlinkedTypes__InstructionStream::Swap(void* rhs__p) {
    SKD_FN(1414d74d0);
    long long* lhs /* src: GUESS (medium) */ = (long long*)this;
    Struct_1414d74d0_rhs* rhs /* src: GUESS (medium) */ = (Struct_1414d74d0_rhs*)rhs__p;
    // Layout: qword @0, dword @8, dword @0xC, qwords @0x18..0x40 (swapped in place).
    long long swapTmp = rhs->swapTmp;  // src: GUESS (medium)
    rhs->swapTmp = *lhs;
    *lhs = swapTmp;
    unsigned dwordAt8 = rhs->numInstructions;  // src: GUESS (medium)
    rhs->numInstructions = ((Struct_1414d74d0_lhs*)lhs)->numInstructions;
    ((Struct_1414d74d0_lhs*)lhs)->numInstructions = dwordAt8;
    unsigned dwordAt12 = rhs->numArguments;  // src: GUESS (medium)
    rhs->numArguments = *((unsigned*)lhs + 3);
    *((unsigned*)lhs + 3) = dwordAt12;
    long long lhsQword24 = lhs[3];  // src: GUESS (medium)
    long long rhsQword24 = rhs->scrapBuffer;  // src: GUESS (medium)
    rhs->scrapBuffer = lhsQword24;
    lhs[3] = rhsQword24;
    long long qwordTmp = rhs->baseIntruction;  // src: GUESS (medium)
    rhs->baseIntruction = lhs[4];
    lhs[4] = qwordTmp;
    qwordTmp = rhs->currentInstruction;
    rhs->currentInstruction = lhs[5];
    lhs[5] = qwordTmp;
    qwordTmp = rhs->head;
    rhs->head = lhs[6];
    lhs[6] = qwordTmp;
    qwordTmp = rhs->current;
    rhs->current = lhs[7];
    lhs[7] = qwordTmp;
    long long lhsQword64 = lhs[8];  // src: GUESS (medium)
    long long scratch = rhs->tail;  // src: GUESS (medium)
    rhs->tail = lhsQword64;
    lhs[8] = scratch;
}
