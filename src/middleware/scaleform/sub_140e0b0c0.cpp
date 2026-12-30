// name: GFx_DefineBitsJpeg2Loader  // src: SCALEFORM_SDK (same string literals 0.628, 3 matched callees agree; declared void GFx_DefineBitsJpeg2Loader(GFxLoadProcess *,GFxTagInfo const &))
// sub_140e0b0c0: GFx DefineBitsJpeg2 loader; logs charid/pos, then loads JPEG data via vtable.
#include "types/GMemoryHeap.h"
#include "types/Struct_140e0b0c0.h"
#include "types/GFxStream.h"
#include "types/GFxSwfLoadContext.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

extern "C" void GFxLogBase_LogParse_2b8b0(void*, void*, ...);  // 140d2b8b0
extern "C" unsigned short GFxLoadProcess_ReadU16(char* self);  // 140d4faa0
extern "C" unsigned long long GFxLoadStates_GetBindImageCreator(char* a, char* b);  // 140df9620
extern "C" void GFxStream_SyncFileStream(GFxStream* p);  // 140d79d80
extern "C" GMemoryHeap* GFxMovieDataDef_LoadTaskData_GetImageHeap(void* p);  // 140d80510
extern "C" void GFxLogBase_GFxLoadProcess_LogError(void* p, const char* s);  // 140e0ebb0
extern "C" void GFxLoadProcess_AddImageResource(void* a, void* b, void* c);  // 140df8400
extern "C" void GRefCountNTSImpl_Release(void* p);  // 140cf3270

extern "C" char DAT_141a3cf18[];
extern "C" char DAT_141a3cf50[];
extern "C" void* DAT_143275ae0;

extern "C" void sub_140e0b0c0(GFxSwfLoadContext* self /* src: GUESS (high) */) {
    unsigned int charId = (unsigned int)(unsigned short)GFxLoadProcess_ReadU16((char*)self);  // src: GUESS (medium)
    unsigned int pos = self->unk9C - self->unk98 + self->unk94;  // src: GUESS (low)
    GFxLogBase_LogParse_2b8b0(&self->parseLog, str_GFxDefineBitsJpeg2LoaderCharidPos0x, charId, pos);

    Struct_140e0b0c0* owner = self->unk18;  // src: GUESS (low)
    void* result = 0;  // src: GUESS (medium)
    char* loader = (char*)owner->unk48;  // src: GUESS (low)
    if (loader) {
        void* dataSource;  // src: GUESS (low)
        if (GFxLoadStates_GetBindImageCreator((char*)owner, (char*)(unsigned long long)self->unk340))
            dataSource = GMemory_pGlobalHeap;
        else
            dataSource = GFxMovieDataDef_LoadTaskData_GetImageHeap(self->inputStream);
        GFxStream* target = (GFxStream*)self->overrideStream;  // src: GUESS (low)
        if (!target)
            target = (GFxStream*)self->ownStream;  // fallback target when the slot is empty
        GFxStream_SyncFileStream(target);
        void* targetData = target->pInput;  // src: GUESS (low)
        target->ResyncFile = 1;
        // loader vtable +0x20 performs the actual JPEG load into targetData
        result = (*(void* (**)(void*, void*, void*))(*(char**)loader + 0x20))(loader, targetData, dataSource);
    } else {
        GFxLogBase_GFxLoadProcess_LogError(&self->parseLog, str_ErrorJpegSystemIsNotInstalledCanTLoad);
    }
    unsigned int key = charId;  // src: GUESS (low)
    GFxLoadProcess_AddImageResource(self, &key, result);
    if (result)
        GRefCountNTSImpl_Release(result);
}
