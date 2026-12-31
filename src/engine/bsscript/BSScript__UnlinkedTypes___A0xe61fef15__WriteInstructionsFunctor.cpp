// BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor.h
#include "types/BSScript__ByteCode__Argument.h"
#include "types/SaveBufferedWriter.h"
#include "types/SaveStorageWrapper.h"
#include "types/BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor.h"
#include "types/BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor.h"
#include "global_names.h"  // global names

namespace {
// Struct_1414dbc20_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414dbc20_self {
    unsigned char _pad_0[0x24];
    unsigned char valid[0x4];  // 24  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor)
};
static_assert(sizeof(Struct_1414dbc20_self) == 0x28, "Struct_1414dbc20_self layout");
}

namespace {
// Struct_1414dbb70_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414dbb70_stream {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    void* unk10;                        // 10
    char unk18;                         // 18
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1414dbb70_stream) == 0x20, "Struct_1414dbb70_stream layout");
}
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" bool BSScript_ByteCode_Argument_WriteToStorage(void* obj, void* p1, void* p2);  // 1414a2b60
extern "C" void* BSScript_ByteCode_Argument_CreateIntLiteral(void* self, int val);
extern "C" void BSFixedString_Release(void* str);  // 140eb1100
extern "C" char DAT_141b2d200[];
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c

// sub_1414dbb70  name: BSScript::UnlinkedTypes::`anonymous namespace'::WriteInstructionsFunctor::operator()  // src: FO4_PDB (order: between 1414dac00 and 1414dc6b0; position, no other candidate close, 2 direct neighbours paired; FO4 size 160, here 170)
unsigned int BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor::WriteByte(int value /* src: GUESS (medium) */, int mode /* src: GUESS (low) */) {
    SKD_FN(1414dbb70);
    BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor* self = (BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor*)this;
    bool enabled = ((char*)self)[0x24] != 0;  // src: GUESS (high) (gate: write only while enabled)
    self->opcode = value;
    self->argumentIndex = 0;
    self->argumentCount = mode;
    if (enabled) {
        SaveStorageWrapper* stream = (SaveStorageWrapper*)*(char**)&self->storage;  // src: GUESS (medium)
        char byte = value;  // src: GUESS (medium)
        if (stream->useStreamBuffer && stream->streamBuffer) {
            if (!BSStorage_PrepareStreamBuffer(stream, 1)) {
                SaveBufferedWriter* buffer = (SaveBufferedWriter*)stream->streamBuffer;  // src: GUESS (low)
                char* cursor = (char*)buffer->cursor;  // src: GUESS (medium)
                *cursor = byte;
                ++*(char**)&buffer->cursor;
                ((char*)self)[0x24] = 1;
                return (unsigned int)(bool)(true);
            }
        } else if (!((int (*)(char*, long long, char*))(*(const SaveStorageWrapper_vtbl**)stream)->Write)((char*)stream, 1, &byte)) {
            ((char*)self)[0x24] = 1;
            return (unsigned int)(bool)(true);
        }
    }
    ((char*)self)[0x24] = 0;
    return (unsigned int)(bool)(false);
}

// sub_1414dbc20  name: BSScript::UnlinkedTypes::`anonymous namespace'::WriteInstructionsFunctor::operator()  // src: LE_MAP (by vtable slot, confidence: high: slot 0x1 of BSScript::UnlinkedTypes::InstructionStream::InstructionFunctor; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// sub_1414dbc20: state-machine step on a1 (flags at +0x24, counters at +0x18/+0x1c/+0x20), returns a1->flag != 0.
bool BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor::Step(void* context /* src: GUESS (medium) */) {
    SKD_FN(1414dbc20);
    BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor* stateMachine /* src: GUESS (medium) */ = (BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor*)this;
    BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor* const self_ = stateMachine;
    Struct_1414dbc20_self* self = (Struct_1414dbc20_self*)stateMachine;
    bool stillActive = *(char*)&self->valid && BSScript_ByteCode_Argument_WriteToStorage(context, self_->stringTable, self_->storage);  // src: GUESS (medium)
    *(char*)&self->valid = stillActive;
    if (stillActive) {
        // ONE 0xc record {int type; 8-byte value @+4} (retail rsp+0x28): sub_1414a2300 writes type and the qword at +4
        struct {
            int type;
            int value[2];
        } record;  // src: GUESS (medium)
        int& recType = record.type;  // src: GUESS (medium)
        int kind = self_->opcode;  // src: GUESS (low)
        BSScript__ByteCode__Argument* payload;  // src: GUESS (low)
        if (kind == 0x18) {
            if (self_->argumentIndex != 1)
                goto LABEL_14;
            payload = (BSScript__ByteCode__Argument*)BSScript_ByteCode_Argument_CreateIntLiteral(&record, self_->argumentCount - 2);
            *(char*)&self->valid = BSScript_ByteCode_Argument_WriteToStorage(payload, self_->stringTable, self_->storage);
        } else {
            if (((kind - 0x17) & 0xFFFFFFFD) != 0 || self_->argumentIndex != 2)
                goto LABEL_14;
            payload = (BSScript__ByteCode__Argument*)BSScript_ByteCode_Argument_CreateIntLiteral(&record, self_->argumentCount - 3);
            *(char*)&self->valid = BSScript_ByteCode_Argument_WriteToStorage(payload, self_->stringTable, self_->storage);
        }
        if ((unsigned)(recType - 1) <= 1)
            BSFixedString_Release(record.value);  // retail rcx = rsp+0x2c (the string at +4)
    }
LABEL_14:
    ++self_->argumentIndex;
    return *(char*)&self->valid != 0;
}

// sub_1414dcbc0  name: BSScript::UnlinkedTypes::`anonymous namespace'::WriteInstructionsFunctor::`scalar deleting destructor'  // src: LE_MAP (by vtable slot, confidence: high: slot 0x0 of BSScript::UnlinkedTypes::InstructionStream::InstructionFunctor; the LE vtable of the class has the same number of slots and this function there; 2 of 2 other sourced functions in this slot have the name)
// Scalar deleting destructor for BSScript::UnlinkedTypes::InstructionStream::InstructionFunctor (vtable DAT_141b2d200, size 0x28).
void** BSScript__UnlinkedTypes___A0xe61fef15__WriteInstructionsFunctor::Destruct_1414dcbc0(char flags /* src: GUESS (high) */) {
    SKD_FN(1414dcbc0);
    BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor* self /* src: GUESS (high) */ = (BSScript__UnlinkedTypes___A0xe61fef15__riteInstructionsFunctor*)this;
    *((void**)self) = BSScript_UnlinkedTypes_InstructionStream_InstructionFunctor_vftable;
    // Bit 0 of flags requests the delete path: free the 0x28-byte object.
    if ((flags & 1) != 0)
        operator_delete_sized(self, 0x28);
    return ((void**)self);  // src: GUESS (low)
}
