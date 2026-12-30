// name: BSScript::Internal::`anonymous namespace'::WriteArraysFunctor::operator()  // src: LE_MAP (??RWriteArraysFunctor@?A0x961a2929@Internal@BSScript@@QAE?AW4ForEachResult@BSContainer@@ABV?$BSTSmartPointer@VArray@BSScript@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, LE matcher string_inl candidate, its LE name = the FO4 name (exact key); FO4 side agrees: FO4 candidate rank 1)
#include "types/BSScript__IVMSaveLoadInterface.h"
#include "types/SaveStorageWrapper.h"
#include "types/BSMemStorage.h"
#include <intrin.h>

namespace {
// Struct_1414c33e0_unk00: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1414c33e0_unk00 {
    unsigned char _pad_0[0x768];
    int unk768;  // 768
};
static_assert(sizeof(Struct_1414c33e0_unk00) == 0x76C, "Struct_1414c33e0_unk00 layout");
}

namespace {
// Struct_1414c33e0_tlsSlot: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1414c33e0_tlsSlot {
    Struct_1414c33e0_unk00* tlsBlock;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1414c33e0_tlsSlot) == 0x8, "Struct_1414c33e0_tlsSlot layout");
}

namespace {
// Struct_1414c33e0_saveArray: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c33e0_saveArray {
    void* entries;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    unsigned int count;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_1414c33e0_saveArray) == 0x18, "Struct_1414c33e0_saveArray layout");
}

namespace {
// Struct_1414c33e0_stream: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_1414c33e0_stream {
    void* storage;                        // 00  src: GUESS (medium)
    void* writer;                        // 08  src: GUESS (low)
    void* errorLogger;                        // 10  src: GUESS (medium)
    bool nullOk;                         // 18  src: GUESS (low)
    unsigned char _pad_19[0x7];
};
static_assert(sizeof(Struct_1414c33e0_stream) == 0x20, "Struct_1414c33e0_stream layout");
}
// Writes a save-game array (element list or null-array marker) to the stream object at a2.
struct Stream;
extern "C" unsigned int _tls_index;  // retail reads its TLS index slot; this was a misspelled data name linking to a zero stub until 2026-11-12
extern "C" int BSStorage_Write_unsigned_int64(void* s, unsigned long long v);  // 141491d90
extern "C" bool BSScript_Array_SaveArray(void* elem, void* s, void* ctx, void* ctx2);  // 14149c050
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);  // 140118990
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" bool ReturnTrue_9c120(void*, void*);  // 14149c120

extern "C" bool sub_1414c33e0(Struct_1414c33e0_saveArray* saveArray /* src: GUESS (medium) */, Struct_1414c33e0_stream* akArray /* name src: FO4_PDB */) {
    unsigned int count = saveArray->count;  // src: GUESS (medium)
    if (count == 0) return true;
    char** elem = (char**)saveArray->entries;  // src: GUESS (medium)
    char** elemEnd = elem + count;  // src: GUESS (medium)
    if (elem == elemEnd) return true;
    Struct_1414c33e0_tlsSlot* tlsSlot = (Struct_1414c33e0_tlsSlot*)(__readgsqword(0x58) + 8 * _tls_index);  // src: GUESS (medium)
    bool* okFlag = &akArray->nullOk;  // src: GUESS (medium)
    bool prevOk = *okFlag;  // src: GUESS (medium)
    bool* okFlagPtr;  // src: GUESS (medium)
    for (;;) {
        okFlagPtr = okFlag;
        if (*elem) {
            BSScript__IVMSaveLoadInterface* writer = (BSScript__IVMSaveLoadInterface*)akArray->writer;  // src: GUESS (medium) [retyped writer -> BSScript__IVMSaveLoadInterface: GUESS (confidence: medium), read off the code]
            // retail +0x7c: mov rdx,[r14]; mov rcx,[rsi+8]; call [rax+0x58] -- the array is the argument (was dropped: the saved array id was whatever rdx held)
            unsigned long long arrayId = writer->Unk_0B(*elem);  // src: GUESS (medium)
            bool wroteId = *okFlag && !BSStorage_Write_unsigned_int64(akArray->storage, arrayId);  // src: GUESS (medium)
            *okFlag = wroteId;
            bool wroteElem = wroteId && BSScript_Array_SaveArray(*elem, akArray->storage, akArray->writer, akArray->errorLogger);  // src: GUESS (medium)
            *okFlag = wroteElem;
            if (!wroteElem) {
                int* logLevel = &tlsSlot->tlsBlock->unk768;  // src: GUESS (medium)
                int savedLogLevel = *logLevel;  // src: GUESS (medium)
                *logLevel = 0x14;
                char msg[1080];  // src: GUESS (medium)
                crt_sprintf_s_18990(msg, 0x400, "Failed to write array 0x%08X to save game", arrayId);
                (*(void (**)(void*, char*, long long))(*(char**)akArray->errorLogger + 0x18))(akArray->errorLogger, msg, 2);
                *logLevel = savedLogLevel;
            }
        } else {
            bool ok = false;  // src: GUESS (medium)
            if (prevOk) {
                unsigned int value = 0;  // src: GUESS (medium)
                SaveStorageWrapper* inner = (SaveStorageWrapper*)akArray->storage;  // src: GUESS (medium)
                if (inner->swapBytes) value = _byteswap_ulong(value);
                if (inner->useStreamBuffer && inner->streamBuffer) {
                    if (!BSStorage_PrepareStreamBuffer(inner, 4)) {
                        BSMemStorage* buf = (BSMemStorage*)inner->streamBuffer;  // src: GUESS (medium)
                        *(unsigned int*)buf->streamBuffer = value;
                        *(unsigned long long*)&buf->streamBuffer += 4;
                        ok = true;
                    }
                } else if (!inner->Write(4, &value)) {
                    ok = true;
                }
            }
            akArray->nullOk = ok;
            bool nullOk = ok && ReturnTrue_9c120(akArray->storage, akArray->writer);  // retail +0x1a8: rcx = [rsi], rdx = [rsi+8]  // src: GUESS (medium)
            akArray->nullOk = nullOk;
            if (nullOk) {
                (*(void (**)(void*, const char*, long long))(*(char**)akArray->errorLogger + 0x18))(akArray->errorLogger, "Null array written to save game", 1);
            } else {
                (*(void (**)(void*, const char*, long long))(*(char**)akArray->errorLogger + 0x18))(akArray->errorLogger, "Failed to write Null array to save game", 2);
            }
        }
        okFlag = okFlagPtr;
        prevOk = *okFlagPtr;
        if (*okFlagPtr && ++elem != elemEnd) continue;
        return *okFlagPtr;  // src: GUESS (low)
    }
}
