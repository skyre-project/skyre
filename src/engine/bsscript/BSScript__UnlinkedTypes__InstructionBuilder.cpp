// BSScript__UnlinkedTypes__InstructionBuilder: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__UnlinkedTypes__InstructionBuilder.h
#include "types/BSScript__UnlinkedTypes__InstructionBuilder.h"
#include "types/Struct_1414d8fc0.h"
#include "pex7_common.h"
#include <string.h>
namespace {
// Struct_1414d8fc0_unk18: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414d8fc0_unk18 {
    unsigned char _pad_0[0x4];
    unsigned short argumentCount;  // 04  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d8fc0_unk18) == 0x6, "Struct_1414d8fc0_unk18 layout");
}
namespace {
// Struct_1414d8fc0_unk28: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_1414d8fc0_unk28 {
    unsigned char _pad_0[0xC];
    unsigned char objectArgument[0x8];  // 0C  src: GUESS (low)
};
static_assert(sizeof(Struct_1414d8fc0_unk28) == 0x14, "Struct_1414d8fc0_unk28 layout");
}
namespace {
// Struct_1414d8fc0_pending: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d8fc0_pending {
    unsigned char _pad_0[0x18];
    unsigned char destArgument[0xC];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char valueArgument[0x4];           // 24  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d8fc0_pending) == 0x28, "Struct_1414d8fc0_pending layout");
}
// Opaque_1414d8fc0_pending: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1414d8fc0_pending;
extern "C" void BSScript_UnlinkedTypes_InstructionBuilder_RevertAllArguments(void* cursor);
extern "C" void InstructionStream_AppendArg(void* cursor, void* value);
extern "C" void BSTArray_Value_Destroy(void* arr);
// 1414dc3e0
namespace {
struct FS {
    void* h;
    __forceinline FS() {}
    __forceinline ~FS() { BSFixedString_Release(&h); }
};
struct ValueTmp {
    unsigned tag;
    unsigned pl[2];
    __forceinline ~ValueTmp() {
        if (tag - 1 <= 1) BSFixedString_Release(pl);
    }
};
}
namespace {
// Struct_1414d92b0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414d92b0_unk00 {
    unsigned char _pad_0[0x38];
    char* tailBlock;                        // 38  src: GUESS (medium)
    void* tailNextLink;                        // 40  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d92b0_unk00) == 0x48, "Struct_1414d92b0_unk00 layout");
}
namespace {
struct Struct_1414d92b0_block;
}
namespace {
// Struct_1414d92b0_argList: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414d92b0_argList {
    unsigned char _pad_0[0xC];
    unsigned int argumentCount;  // 0C  src: GUESS (medium)
    unsigned char _pad_10[0x28];
    Struct_1414d92b0_block* tailBlock;  // 38  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d92b0_argList) == 0x40, "Struct_1414d92b0_argList layout");
}
namespace {
// Struct_1414d92b0_block: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414d92b0_block {
    unsigned char _pad_0[0x8];
    unsigned long long next;           // 08  src: GUESS (medium)
    unsigned int blockUsed;                 // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    void* entries;  // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_1414d92b0_block) == 0x20, "Struct_1414d92b0_block layout");
}
// sub_1414d8f30: init record (ptr, id, flag, zeroed fields, two sub-inits, bump counter at *(*self)+0x28 by 12).
namespace {
// Struct_1414d8f30_owner: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414d8f30_owner {
    unsigned char _pad_0[0x28];
    void* writeCursor;  // 28  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414d8f30_owner) == 0x30, "Struct_1414d8f30_owner layout");
}
namespace {
// Struct_1414d8f30_self: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414d8f30_self {
    void* pool;                        // 00  src: GUESS (low)
    unsigned int opcode;                 // 08  src: GUESS (medium)
    bool isVarargCall;                         // 0C  src: GUESS (low)
    unsigned char _pad_D[0x3];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    void* streamOffset;                        // 18  src: GUESS (medium)
    bool unk20;                         // 20
    unsigned char _pad_21[0x7];
    unsigned char argumentArray[0x10];          // 28  src: GUESS (low)
    unsigned char argumentCount[0x1];           // 38 only its address is used: extent unknown  src: GUESS (low)
};
static_assert(sizeof(Struct_1414d8f30_self) == 0x40, "Struct_1414d8f30_self layout");
}
extern "C" char* BSTArrayBase_ctor(void* a);
extern "C" char* BSTArrayHeapAllocator_ctor(void* a);

// sub_1414d8fc0  name: BSScript::UnlinkedTypes::InstructionBuilder::~InstructionBuilder  // src: LE_MAP (??1InstructionBuilder@UnlinkedTypes@BSScript@@QAE@XZ, matched within its source file (tools: small pool), confidence: medium: score 16.3, gap 11.8)
// InstructionStream cursor: FinishInstruction. Commits the instruction being assembled: when a
// CallMethod collects its pending args and the called name has the "::<prop>_get"/"::<prop>_set"
// shape, the opcode is rewritten to PropGet (0x1C) / PropSet (0x1D) and the args are re-appended as
// (property name, object, dest|value). Then the opcode and argc are written into the slot.
// cursor: +0 args holder, +8 opcode, +0xC collect flag, +0x10 argc, +0x18 slot, +0x20 active, +0x28 pending array.
void BSScript__UnlinkedTypes__InstructionBuilder::Destruct_1414d8fc0() {
    SKD_FN(1414d8fc0);
    Struct_1414d8fc0* self /* src: GUESS (high) */ = (Struct_1414d8fc0*)this;
    char active = self->unk20;  // src: GUESS (medium) (+0x20 active flag)
    if (active) {
        if (self->mayBePropertyCall) {
            self->mayBePropertyCall = 0;
            Opaque_1414d8fc0_pending* pendingHolder = (Opaque_1414d8fc0_pending*)*(void**)&self->pendingArguments;  // src: GUESS (medium) (+0x28 pending array)
            FS fname;
            BSFixedString_ctor_b1040(&fname.h, InputEvent_QUserEvent_7eed0());
            BSScript_ByteCode_Argument_GetStringLiteral(pendingHolder, &fname.h);
            const char* opName = (const char*)fname.h;  // src: GUESS (high) (called name string)
            unsigned long long nameLen = -1;  // src: GUESS (medium) (strlen loop)
            do ++nameLen;
            while (opName[nameLen]);
            if ((unsigned)nameLen >= 6 && opName[0] == ':' && opName[1] == ':') {
                int propLen = (int)nameLen - 4;  // src: GUESS (medium) (length without "::" and suffix)
                const char* suffix = opName + (unsigned)propLen;  // src: GUESS (medium) (_get/_set suffix)
                if (!_stricmp(suffix, "_get")) {
                    self->opcode = 0x1C;
                } else if (!_stricmp(suffix, "_set")) {
                    self->opcode = 0x1D;
                }
                if (self->opcode != 0x17) {
                    BSScript_UnlinkedTypes_InstructionBuilder_RevertAllArguments(self);
                    char propBuf[1048];  // src: GUESS (medium) (property name copy)
                    strncpy_s(propBuf, (unsigned)(propLen - 2) + 1ULL, opName + 2, (unsigned)(propLen - 2));
                    propBuf[propLen - 2] = 0;
                    {
                        FS propName;  // src: GUESS (low)
                        BSFixedString_ctor_b0f90(&propName.h, propBuf);  // src: GUESS (low)
                        ValueTmp propVal;  // src: GUESS (low) (temporary value for the arg)
                        InstructionStream_AppendArg(self, BSScript_ByteCode_Argument_CreateStringLiteral(&propVal, &propName.h));  // src: GUESS (low)
                    }
                    InstructionStream_AppendArg(self, ((Struct_1414d8fc0_unk28*)self->pendingArguments)->objectArgument);
                    Struct_1414d8fc0_pending* pending = (Struct_1414d8fc0_pending*)*(char**)&self->pendingArguments;  // src: GUESS (medium) (pending array base)
                    InstructionStream_AppendArg(self, self->opcode == 0x1C ? (char*)&pending->destArgument : (char*)&pending->valueArgument);
                }
            }
            active = self->unk20;
        }
    }
    if (!active) {
        self->opcode = 0;
        BSScript_UnlinkedTypes_InstructionBuilder_RevertAllArguments(self);
    }
    *(int*)self->unk18 = self->opcode;
    ((Struct_1414d8fc0_unk18*)self->unk18)->argumentCount = *(unsigned short*)&self->argumentCount;
    BSTArray_Value_Destroy(&self->pendingArguments);
}

// sub_1414d92b0  name: BSScript::UnlinkedTypes::InstructionBuilder::RevertAllArguments  // src: LE_MAP (?RevertAllArguments@InstructionBuilder@UnlinkedTypes@BSScript@@AAEXXZ, matched within its source file (tools: small pool), confidence: high: second source: the FO4 pair found the same way)
// InstructionStream cursor: drop the pending (not yet committed) argument values from the arg-block
// list, walking blocks from the tail backwards and releasing BSFixedStrings (tags 1/2).
// cursor: +0 args (arg-block list holder), +0x10 pending count.
void BSScript__UnlinkedTypes__InstructionBuilder::RevertAllArguments() {
    SKD_FN(1414d92b0);
    Struct_1414d8fc0* cursor /* src: GUESS (high) */ = (Struct_1414d8fc0*)this;
    Struct_1414d92b0_argList* argList = (Struct_1414d92b0_argList*)cursor->builder;  // src: GUESS (medium)
    Struct_1414d92b0_block* block = argList->tailBlock;  // src: GUESS (medium)
    if (block) {
        argList->argumentCount -= cursor->argumentCount;
        unsigned pendingLeft = cursor->argumentCount;  // src: GUESS (medium)
        unsigned long long* dropBlock = 0;  // src: GUESS (medium)
        while (pendingLeft) {
            if (dropBlock) {
                // Unlink the block that was fully consumed and free it.
                block = (Struct_1414d92b0_block*)*dropBlock;
                block->next = 0;
                ((Struct_1414d92b0_unk00*)cursor->builder)->tailNextLink = &block->next;
                ScrapHeap_Deallocate(*(void**)cursor->builder, dropBlock);
                ((Struct_1414d92b0_unk00*)cursor->builder)->tailBlock = (char*)block;
                pendingLeft = cursor->argumentCount;
            }
            unsigned blockUsed = block->blockUsed;  // src: GUESS (medium)
            unsigned long long* keepBlock = (unsigned long long*)block;  // src: GUESS (medium)
            unsigned take = blockUsed;  // src: GUESS (medium)
            if (pendingLeft < blockUsed) {
                keepBlock = dropBlock;
                take = pendingLeft;
            }
            dropBlock = keepBlock;
            block->blockUsed = blockUsed - take;
            char* entries = (char*)block->entries;  // src: GUESS (medium)
            cursor->argumentCount -= take;
            pendingLeft = cursor->argumentCount;
            unsigned* entry = (unsigned*)(entries + 0xCull * (blockUsed - 1));  // src: GUESS (low)
            if (take) {
                do {
                    --take;
                    // Tags 1 and 2 are BSFixedString values that hold a reference to release.
                    if ((unsigned)(*entry - 1) <= 1) BSFixedString_Release(entry + 1);
                    entry -= 3;
                } while (take);
                pendingLeft = cursor->argumentCount;
            }
        }
    }
}

// sub_1414d8f30  name: BSScript::UnlinkedTypes::InstructionBuilder::InstructionBuilder  // src: LE_MAP (??0InstructionBuilder@UnlinkedTypes@BSScript@@QAE@AAVInstructionStream@12@W4Opcode@ByteCode@2@_N@Z, best candidate within its source file (tools: small pool), confidence: low: score 6.9, 2.0 above the next one)
// sub_1414d8f30: init record (ptr, id, flag, zeroed fields, two sub-inits, bump counter at *(*self)+0x28 by 12).
char* BSScript__UnlinkedTypes__InstructionBuilder::InstructionBuilder(void* owner__p, unsigned id /* src: GUESS (medium) */, bool allowMatch /* src: GUESS (low) */) {
    SKD_FN(1414d8f30);
    Struct_1414d8f30_self* self = (Struct_1414d8f30_self*)this;
    Struct_1414d8f30_owner* owner /* src: GUESS (low) */ = (Struct_1414d8f30_owner*)owner__p;
    self->pool = owner;
    self->opcode = id;
    self->isVarargCall = allowMatch && id == 0x17;
    self->unk10 = 0;
    self->streamOffset = 0;
    self->unk20 = true;
    BSTArrayHeapAllocator_ctor(&self->argumentArray);
    BSTArrayBase_ctor(&self->argumentCount);
    Struct_1414d8f30_owner* pool = (Struct_1414d8f30_owner*)self->pool;  // src: GUESS (low)
    // bump the owner's pool counter by one 12-byte slot, and link this record to the previous head
    self->streamOffset = pool->writeCursor;
    *(unsigned long long*)&pool->writeCursor += 12;
    return (char*)self;
}
