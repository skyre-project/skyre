// name: BSScript::Internal::VirtualMachine::SaveStackTable  // src: LE_MAP (?SaveStackTable@VirtualMachine@Internal@BSScript@@ABE_NAAVBSStorage@@@Z, LE matcher tufill candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Writes stack-table word and follow-up data to save stream; on failure reports "Unable to write stack table to save game".
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSStorageDefs__StreamBuffer.h"
#include "types/BSMemStorage.h"
#include <intrin.h>

namespace {
// Struct_1414c0040_vm: a record only this function uses, as far as it is known; src: SHAPE (the class is BSScript::Internal::VirtualMachine, field names from there)
struct Struct_1414c0040_vm {
    unsigned char _pad_0[0x9328];
    unsigned char stackTable[0x4];         // 9328  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned int capacity;               // 932C  src: GUESS (medium)
    unsigned int freeCount;               // 9330  src: GUESS (medium)
    unsigned char _pad_9334[0x4C];
    unsigned int nextStackID;  // 9380
};
static_assert(sizeof(Struct_1414c0040_vm) == 0x9384, "Struct_1414c0040_vm layout");
}

struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" int BSStream_WriteUInt32(void* self, unsigned int v);  // 1409b0ce0
extern "C" bool BSScript_Internal_WriteStackTableFunctor_call(void* self, void* ctx);  // 1414c4190

namespace {
struct Ctx {
    char* stream;  // src: GUESS (low)
    char* vm;  // src: GUESS (low)
    unsigned char f;
};
}

extern "C" unsigned char sub_1414c0040(Struct_1414c0040_vm* vm /* src: GUESS (low) */, BSMemStorage* akStorage /* name src: FO4_PDB */) {
    unsigned word = vm->nextStackID;  // src: GUESS (medium)
    unsigned char result;  // src: GUESS (medium)
    if (akStorage->swapBytes != 0)
        word = _byteswap_ulong(word);
    if (akStorage->useStreamBuffer && akStorage->streamBuffer) {
        if (BSStorage_PrepareStreamBuffer(akStorage, 4))
            goto fail;
        BSStorageDefs__StreamBuffer* cursor = akStorage->streamBuffer;  // src: GUESS (low)
        *(unsigned*)cursor->head = word;
        *(unsigned long long*)&cursor->head += 4;
    } else {
        if (akStorage->Write(4, &word))
            goto fail;
    }
    if (BSStream_WriteUInt32(akStorage, vm->capacity - vm->freeCount) != 0) goto fail;
    {
        Ctx ctx;  // src: GUESS (medium)
        ctx.stream = (char*)akStorage;
        ctx.vm = (char*)vm;
        ctx.f = 1;
        BSScript_Internal_WriteStackTableFunctor_call(&vm->stackTable, &ctx);
        result = ctx.f;
        if (result)
            return result;
    }
fail:
    result = 0;
    ((BSScript__Internal__VirtualMachine*)vm)->PostErrorToLogger_3((const char*)("Unable to write stack table to save game"), 2);
    return result;
}
