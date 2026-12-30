// name: BSScript::Internal::VirtualMachine::SaveQueuedUnbindArray  // src: LE_MAP (?SaveQueuedUnbindArray@VirtualMachine@Internal@BSScript@@ABE_NAAVBSStorage@@@Z, matched by unique string "Failed to write queued unbind array to save game")
// Serialize queued unbind array (count, then u64 + u32 entries) to stream; error message on failure.
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "types/BSScript__Internal__VirtualMachine.h"
#include "types/BSMemStorage.h"
#include <stdint.h>
#include <intrin.h>

namespace {
// Struct_1414c1a90_buf: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c1a90_buf {
    unsigned char _pad_0[0x10];
    void* writePos;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c1a90_buf) == 0x18, "Struct_1414c1a90_buf layout");
}

struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00

extern "C" unsigned char sub_1414c1a90(BSScript__Internal__VirtualMachine* self /* src: GUESS (low) */, BSMemStorage* akStorage /* name src: FO4_PDB */) {
    unsigned int count;  // src: GUESS (medium)
    unsigned int value32;  // src: GUESS (medium)
    unsigned long long value;  // src: GUESS (medium)
    unsigned int status;  // src: GUESS (medium)
    unsigned char ok;  // src: GUESS (medium)
    unsigned int idx;  // src: GUESS (high)
    unsigned long long entryOff;  // src: GUESS (medium)
    unsigned long long rawValue;  // src: GUESS (medium)

    count = self->queuedUnbinds.size;
    if (akStorage->swapBytes)
        count = _byteswap_ulong(count);
    // Buffered-write path is taken when the byte at 0x18 is set and a buffer exists; otherwise use the vtable write.
    if ((char)akStorage->useStreamBuffer != 0 && akStorage->streamBuffer != 0) {
        status = BSStorage_PrepareStreamBuffer(akStorage, 4);
        if (status == 0) {
            Struct_1414c1a90_buf* buf = (Struct_1414c1a90_buf*)*(char**)&akStorage->streamBuffer;  // src: GUESS (low)
            *(unsigned int*)buf->writePos = count;
            *(char**)&buf->writePos += 4;
        }
    } else {
        status = ((unsigned int (*)(void*, unsigned long long, void*))(*(BSMemStorage_vtbl**)akStorage)->Write)(akStorage, 4, &count);
    }
    ok = (status == 0);

    for (idx = 0; idx < self->queuedUnbinds.size; ++idx) {
        if (!ok)
            goto LABEL_29;
        entryOff = (unsigned long long)idx << 4;
        rawValue = static_cast<BSScript__IVMSaveLoadInterface&>(*self).Unk_08((BSScript__Object*)(*(unsigned long long*)((char*)self->queuedUnbinds.data + entryOff)));
        value = rawValue;
        if (akStorage->swapBytes)
            value = _byteswap_uint64(value);
        if ((char)akStorage->useStreamBuffer != 0 && akStorage->streamBuffer != 0) {
            if (BSStorage_PrepareStreamBuffer(akStorage, 8)) {
                ok = 0;
                continue;
            }
            Struct_1414c1a90_buf* buf = (Struct_1414c1a90_buf*)*(char**)&akStorage->streamBuffer;  // src: GUESS (low)
            *(unsigned long long*)buf->writePos = value;
            *(char**)&buf->writePos += 8;
        } else if (((unsigned int (*)(void*, unsigned long long, void*))(*(BSMemStorage_vtbl**)akStorage)->Write)(akStorage, 8, &value)) {
            ok = 0;
            continue;
        }

        value32 = *(unsigned int*)((char*)self->queuedUnbinds.data + entryOff + 8);
        if (akStorage->swapBytes)
            value32 = _byteswap_ulong(value32);
        if ((char)akStorage->useStreamBuffer != 0 && akStorage->streamBuffer != 0) {
            if (BSStorage_PrepareStreamBuffer(akStorage, 4)) {
                ok = 0;
                continue;
            }
            Struct_1414c1a90_buf* buf = (Struct_1414c1a90_buf*)*(char**)&akStorage->streamBuffer;  // src: GUESS (low)
            ok = 1;
            *(unsigned int*)buf->writePos = value32;
            *(char**)&buf->writePos += 4;
        } else {
            if (((unsigned int (*)(void*, unsigned long long, void*))(*(BSMemStorage_vtbl**)akStorage)->Write)(akStorage, 4, &value32)) {
                ok = 0;
                continue;
            }
            ok = 1;
        }
    }
    if (!ok) {
    LABEL_29:
        // Report the failure to the script log/save-game error channel.
        self->PostErrorToLogger_3("Failed to write queued unbind array to save game", 2);
    }
    return ok;  // src: GUESS (low)
}
