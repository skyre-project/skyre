// name: BSScript::Internal::VirtualMachine::SaveFuncMsgQueue  // src: FO4_PDB (BSScript::Internal::VirtualMachine::SaveFuncMsgQueue, tufill sim 0.74)
// sub_1414c1780: writes function call/return message count and tables to save stream.
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSStorageDefs__StreamBuffer.h"
#include "types/BSStorage.h"
#include <stdint.h>
#include <intrin.h>
struct BSTCommonLLMessageQueue;

namespace {
// Struct_1414c1780_vm: a record only this function uses, as far as it is known; src: SHAPE (the class is BSScript::Internal::VirtualMachine, field names from there)
struct Struct_1414c1780_vm {
    unsigned char _pad_0[0x18];
    unsigned char unk18[0x8208];        // 18  src: SHAPE (embedded object: address only)
    unsigned char funcMsgQueue[0x28];        // 8220  src: SHAPE (embedded object: address only)
    unsigned char overflowFuncMsgs[0x30];        // 8248  src: SHAPE (embedded object: address only)
    unsigned int uiWaitingFunctionMessages;               // 8278
};
static_assert(sizeof(Struct_1414c1780_vm) == 0x827C, "Struct_1414c1780_vm layout");
}

namespace {
// Struct_1414c1780_buf: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c1780_buf {
    unsigned char _pad_0[0x10];
    void* unk10;  // 10
};
static_assert(sizeof(Struct_1414c1780_buf) == 0x18, "Struct_1414c1780_buf layout");
}

namespace {
struct Stream;
struct SaveMsgCtx {
    Stream* stream;
    char* base18;
    bool ok;
};
}  // namespace

extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" unsigned int sub_1414c39f0(BSTCommonLLMessageQueue* self, void* a2);
extern "C" int sub_1414c37e0(void* a1, void* a2);

extern "C" bool sub_1414c1780(Struct_1414c1780_vm* vm /* src: GUESS (medium) */, BSStorage* akStorage /* src: FO4_PDB */ /* name src: FO4_PDB */) {
    uint32_t val = vm->uiWaitingFunctionMessages;  // src: GUESS (medium)
    if ((unsigned char)akStorage->swapBytes != 0)
        val = _byteswap_ulong(val);  // stream flag: value written in opposite byte order

    int err;  // src: GUESS (high)
    if (akStorage->useStreamBuffer != 0 && akStorage->streamBuffer != nullptr) {
        err = BSStorage_PrepareStreamBuffer(akStorage, 4);
        if (err != 0)
            return err == 0;
        BSStorageDefs__StreamBuffer* buf = akStorage->streamBuffer;  // src: GUESS (medium)
        *(uint32_t*)buf->head = val;
        *(uint64_t*)&buf->head += 4;
    } else {
        err = akStorage->Write(4, &val);
    }

    if (err != 0)
        return err == 0;

    SaveMsgCtx ctx;  // src: GUESS (high)
    ctx.stream = (Stream*)akStorage;
    ctx.base18 = (char*)&vm->unk18;
    ctx.ok = true;

    sub_1414c39f0((BSTCommonLLMessageQueue*)&vm->funcMsgQueue, &ctx);
    sub_1414c37e0(&vm->overflowFuncMsgs, &ctx);

    bool ok = ctx.ok;  // src: GUESS (high)
    if (!ok) {
        // Report the failure through the VM's virtual log call (slot 0x18).
        ((BSScript__Internal__VirtualMachine*)vm)->PostErrorToLogger_3((const char*)("Failed to write function call/return message to save game"), 2);
    }
    return ok;
}
