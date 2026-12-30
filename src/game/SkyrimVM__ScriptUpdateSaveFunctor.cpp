// SkyrimVM__ScriptUpdateSaveFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM__ScriptUpdateSaveFunctor.h
#include "types/SkyrimVM__ScriptUpdateSaveFunctor.h"
#include "types/BSScript__IHandleReaderWriter.h"
#include "types/SaveBufferedWriter.h"
#include "types/SaveStorageWrapper.h"
#include <stdlib.h>
namespace {
// Struct_1409e7290_entryRef_unk00: a record only this function uses, as far as it is known; src: SHAPE (pointee of Struct_1409e7290_entryRef::unk00; class not known)
struct Struct_1409e7290_entryRef_unk00 {
    unsigned char _pad_0[0x8];
    int unk08;                          // 08
    unsigned int unk0C;                 // 0C
    unsigned long long unk10;           // 10
};
static_assert(sizeof(Struct_1409e7290_entryRef_unk00) == 0x18, "Struct_1409e7290_entryRef_unk00 layout");
}
namespace {
// Struct_1409e7290_entryRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e7290_entryRef {
    Struct_1409e7290_entryRef_unk00* updateEntry;  // 00  src: GUESS (low)
};
static_assert(sizeof(Struct_1409e7290_entryRef) == 0x8, "Struct_1409e7290_entryRef layout");
}
namespace {
}
struct Stream;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);
extern "C" int crt_sprintf_s_18990(char* dst, unsigned long long cap, const char* fmt, ...);
extern "C" void BSFixedString_Release(void* str);
extern "C" int sub_1409ebe60(void* s, unsigned int value);
extern "C" int BSStream_WriteUInt32(void* self, unsigned int v);
// 1409b0ce0
namespace {
struct StrGuard {
    char* p;
    __forceinline StrGuard() : p(nullptr) {}
    __forceinline ~StrGuard() {
        BSFixedString_Release(&p);
    }
};
}

// sub_1409e7290  name: SkyrimVM::ScriptUpdateSaveFunctor::operator()  // src: LE_MAP (??RScriptUpdateSaveFunctor@SkyrimVM@@QAE?AW4ForEachResult@BSContainer@@ABV?$BSTSmartPointer@VScriptWantsUpdate@SkyrimVM@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, matched by unique string "Update offset for object %s is over the maximum ...")
// sub_1409e7290: serializes update offset and object entry to save stream
int SkyrimVM__ScriptUpdateSaveFunctor::sub_1409e7290(void* entryRef__p) {
    SKD_FN(1409e7290);
    SkyrimVM__ScriptUpdateSaveFunctor* saveCtx /* src: GUESS (low) */ = this;
    Struct_1409e7290_entryRef* entryRef /* src: GUESS (low) */ = (Struct_1409e7290_entryRef*)entryRef__p;
    if (!saveCtx->saveSucceeded || !entryRef->updateEntry) {
        saveCtx->saveSucceeded = false;
        return false;
    }

    saveCtx->saveSucceeded = true;
    char* entry = (char*)entryRef->updateEntry;
    bool flagByte = entry[4] != 0;  // src: GUESS (medium) flag copied from entry+4

    SaveStorageWrapper* saveStream = (SaveStorageWrapper*)saveCtx->saveStorage;  // src: GUESS (medium) output stream
    int writeResult;  // src: GUESS (low)
    if (saveStream->useStreamBuffer && saveStream->streamBuffer) {
        // Buffered path: reserve one byte, then write the flag directly into the buffer
        writeResult = BSStorage_PrepareStreamBuffer(saveStream, 1);  // src: GUESS (low)
        if (writeResult == 0) {
            SaveBufferedWriter* streamBuf = (SaveBufferedWriter*)saveStream->streamBuffer;  // src: GUESS (medium) buffered writer
            char* cursor = (char*)streamBuf->cursor;  // [sic] write flag byte at buffer cursor, then advance (src: GUESS (low))
            *cursor = flagByte;
            streamBuf->cursor = cursor + 1;
        }
    } else {
        writeResult = saveStream->Write(1, &flagByte);
    }

    bool writeOk = (writeResult == 0);  // src: GUESS (medium) success of flag write
    saveCtx->saveSucceeded = writeOk;

    int offsetDelta = entryRef->updateEntry->unk08 - saveCtx->currentTime;  // src: GUESS (medium) offset from current
    unsigned int maxOffset = saveCtx->maxUpdateOffset;  // src: GUESS (medium) configured maximum
    if (maxOffset && (unsigned int)abs(offsetDelta) > maxOffset) {
        // Offset too large: log it and clamp to 1000 before saving
        StrGuard nameGuard;  // src: GUESS (medium) holds object name string
        char* logMgr = (char*)saveCtx->virtualMachine;  // src: GUESS (low) log manager
        char* logSubMgr = (*(char* (**)(void*))(*(char**)logMgr + 0x168))(logMgr);  // src: GUESS (low) sub manager
        (*(void (**)(void*, unsigned long long, char**))(*(char**)logSubMgr + 0x58))(
            logSubMgr,
            entryRef->updateEntry->unk10,
            &nameGuard.p);

        char messageBuf[1024];  // src: GUESS (medium) formatted warning text
        crt_sprintf_s_18990(
            messageBuf,
            0x400,
            "Update offset for object %s is over the maximum - forcing to 1 second before save. (Target: %u, Current: %u, Offset: %d)",
            nameGuard.p,
            (unsigned int)entryRef->updateEntry->unk08,
            (unsigned int)saveCtx->currentTime,
            offsetDelta);

        logMgr = (char*)saveCtx->virtualMachine;
        (*(void (**)(void*, const char*, unsigned))(*(char**)logMgr + 0x18))(logMgr, messageBuf, 1);
        offsetDelta = 1000;
    }

    if (writeOk &&
        sub_1409ebe60(saveCtx->saveStorage, offsetDelta) == 0 &&
        (saveCtx->saveSucceeded = true, BSStream_WriteUInt32(saveCtx->saveStorage, entryRef->updateEntry->unk0C) == 0) &&
        (saveCtx->saveSucceeded = true,
         ((BSScript__IHandleReaderWriter*)saveCtx->handleWriter)->WriteHandle((BSStorage*)saveCtx->saveStorage, entryRef->updateEntry->unk10))) {
        saveCtx->saveSucceeded = true;
        return true;
    } else {
        saveCtx->saveSucceeded = false;
        return false;
    }
}
