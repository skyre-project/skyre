// name: GFxLoadStates::OpenFile  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.601; declared GFile * GFxLoadStates::OpenFile(char const *,unsigned int))
// locals: src: GUESS (confidence: medium) (named from their use)
// GFxLoader file-open helper: dispatches to the installed GFxFileOpener vtable (slot 3), or logs when none is installed.
#include "types/GFxMovieDefBindStates.h"
#include "types/GFile.h"
#include "types/GFxLoadStates.h"
#include <stdint.h>

namespace {
// Struct_140df96a0_v7: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140df96a0_v7 {
    unsigned char _pad_0[0x18];
    unsigned char logBase[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140df96a0_v7) == 0x20, "Struct_140df96a0_v7 layout");
}

namespace {
struct RefObj;
}

extern "C" long RefCountImpl_AddRef(char* self);  // 140cf31e0
extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GFxLogBase_LogError_FromSubobject(char* p, void* a, ...);  // 140d4c270

extern "C" GFile* sub_140df96a0(GFxLoadStates* self, const char* path /* src: GUESS (low) */, int flags /* src: GUESS (low) */, void* unusedArg /* src: GUESS (low) */) {
    (void)unusedArg;
    __int64 stateLog = 0;
    long long nullLog;
    *(unsigned int*)&nullLog = 0;
    GFxMovieDefBindStates* bindStates = self->pBindStates;
    if (!(void*)bindStates->pFileOpener) {
        Struct_140df96a0_v7* log = (Struct_140df96a0_v7*)self->pLog;
        if (log) {
            if (!(flags & 0x200000))
                GFxLogBase_LogError_FromSubobject((char*)&log->logBase, "Error: GFxLoader failed to open '%s', GFxFileOpener not installed\n", (void*)path);
        }
        return nullptr;
    }
    char* heldLog;
    char* reloadedLog;
    unsigned char cleanupFlags;
    __int64 result;
    if (flags & 0x200000) {
        heldLog = (char*)nullLog;
        reloadedLog = 0;
        cleanupFlags = 1;
    } else {
        reloadedLog = (char*)self->pLog;
        if (reloadedLog) {
            RefCountImpl_AddRef(reloadedLog);
            reloadedLog = (char*)self->pLog;
            bindStates = self->pBindStates;
        }
        stateLog = nullLog;
        heldLog = reloadedLog;
        cleanupFlags = 2;
    }
    result = (*(__int64 (**)(void*, const char*, void*, int, int))(*(char**)(void*)bindStates->pFileOpener + 0x18))(
        (void*)bindStates->pFileOpener, path, reloadedLog, 0x21, 0x1B6);
    if (cleanupFlags & 2) {
        cleanupFlags &= ~2u;
        if (heldLog)
            RefCountImpl_Release((RefObj*)heldLog);
    }
    if ((cleanupFlags & 1) && stateLog)
        RefCountImpl_Release((RefObj*)stateLog);
    return (GFile*)result;
}
