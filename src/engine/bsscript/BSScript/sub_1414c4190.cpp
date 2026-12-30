// name: BSScript::Internal::`anonymous namespace'::WriteStackTableFunctor::operator()  // src: LE_MAP (??RWriteStackTableFunctor@?A0x961a2929@Internal@BSScript@@QAE?AW4ForEachResult@BSContainer@@IABV?$BSTSmartPointer@VStack@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
// Write stack table entries from scatter table to save game stream.
#include "types/BSScript__IVirtualMachine.h"
#include "types/Struct_1414c4190.h"
#include <intrin.h>
#include <stdint.h>

namespace {
// Struct_1414c4190_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c4190_cur {
    unsigned char _pad_0[0x10];
    unsigned long long next;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c4190_cur) == 0x18, "Struct_1414c4190_cur layout");
}

namespace {
// Struct_1414c4190_b: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c4190_b {
    unsigned char _pad_0[0x10];
    void* cursor;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c4190_b) == 0x18, "Struct_1414c4190_b layout");
}

namespace {
// Struct_1414c4190_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c4190_vtbl {
    unsigned char _pad_0[0x28];
    unsigned char unk28[0x8];  // 28  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_1414c4190_vtbl) == 0x30, "Struct_1414c4190_vtbl layout");
}

namespace {
// Struct_1414c4190_writer: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c4190_writer {
    void* storage;                        // 00  src: GUESS (medium)
    void* virtualMachine;                        // 08  src: GUESS (medium)
    bool writeOk;                         // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
};
static_assert(sizeof(Struct_1414c4190_writer) == 0x18, "Struct_1414c4190_writer layout");
}

extern "C" __declspec(thread) unsigned core1_tlsAllocTag;

namespace {
struct Stream {
    Struct_1414c4190_vtbl* vtbl;
    uint32_t pad8;
    bool swapEndian;
    char padD[3];
    Struct_1414c4190_b* buf;
    bool useBuf;
};

struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned tag) : old(core1_tlsAllocTag) {
        core1_tlsAllocTag = tag;
    }
    __forceinline ~TagScope() {
        core1_tlsAllocTag = old;
    }
};
}

extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" bool sub_1414c4190(Struct_1414c4190* self /* src: GUESS (low) */, Struct_1414c4190_writer* writer /* src: GUESS (medium) */) {
    Struct_1414c4190_cur* cur = nullptr;  // src: GUESS (medium)
    char* end = nullptr;  // src: GUESS (medium)
    char* table = (char*)self->unk20;  // src: GUESS (medium)
    if (table) {
        end = table + 0x18ULL * self->unk04;
        bool found = false;  // src: GUESS (high)
        cur = (Struct_1414c4190_cur*)table;
        do {
            if ((char*)cur >= end)
                break;
            if (cur->next)
                found = true;
            else
                ++cur;
        } while (!found);
    }

    char* tableEnd = table ? (table + 0x18ULL * self->unk04) : nullptr;  // src: GUESS (medium)
    bool res = true;  // src: GUESS (medium)
    if ((char*)cur != tableEnd) {
        do {
            if (!res)
                return res;

            uint32_t stackId = *(uint32_t*)cur;  // src: GUESS (medium)
            res = true;

            bool isStackWritten = false;  // src: GUESS (medium)
            if (writer->writeOk) {
                uint32_t val = stackId;  // src: GUESS (medium)
                Stream* s = (Stream*)writer->storage;  // src: GUESS (medium)
                // Save files are big-endian in one configuration.
                if (s->swapEndian)
                    val = _byteswap_ulong(val);
                if (s->useBuf && s->buf) {
                    if (BSStorage_PrepareStreamBuffer(s, 4) == 0) {
                        Struct_1414c4190_b* b = s->buf;  // src: GUESS (medium)
                        *(uint32_t*)b->cursor = val;
                        *(char**)&b->cursor += 4;
                        isStackWritten = true;
                    }
                } else {
                    if ((*(int (**)(Stream*, uint32_t, uint32_t*))(s->vtbl)->unk28)(s, 4, &val) == 0) {
                        isStackWritten = true;
                    }
                }
            }
            writer->writeOk = isStackWritten;

            bool isFlagWritten = false;  // src: GUESS (medium)
            if (isStackWritten) {
                void* helper = writer->virtualMachine;  // src: GUESS (medium)
                bool flag = ((BSScript__IVirtualMachine*)helper)->IsWaitingOnLatent(stackId);  // src: GUESS (medium)
                Stream* s = (Stream*)writer->storage;  // src: GUESS (medium)
                if (s->useBuf && s->buf) {
                    if (BSStorage_PrepareStreamBuffer(s, 1) == 0) {
                        Struct_1414c4190_b* b = s->buf;  // src: GUESS (medium)
                        *(bool*)b->cursor = flag;
                        *(char**)&b->cursor += 1;
                        isFlagWritten = true;
                    }
                } else {
                    if ((*(int (**)(Stream*, uint32_t, bool*))(s->vtbl)->unk28)(s, 1, &flag) == 0) {
                        isFlagWritten = true;
                    }
                }
            }
            writer->writeOk = isFlagWritten;

            if (!isFlagWritten) {
                TagScope tag(0x14);  // src: GUESS (medium)
                char buffer[0x400];  // src: GUESS (medium)
                crt_sprintf_s_18990(buffer, 0x400, "Failed to write stack table entry for stack %u to save game", stackId);
                void* logger = writer->virtualMachine;  // src: GUESS (medium)
                (*(void (**)(void*, char*, uint32_t))(*(char**)logger + 0x18))(logger, buffer, 2);
                res = false;
            }

            do {
                ++cur;
            } while ((char*)cur < end && !cur->next);
        } while ((char*)cur != tableEnd);
    }

    return res;
}
