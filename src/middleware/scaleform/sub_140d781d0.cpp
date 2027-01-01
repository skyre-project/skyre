// name: GFxStream::Initialize  // src: SCALEFORM_SDK (called from a matched function 0.956, 1 matched callees agree; declared void GFxStream::Initialize(GFile *,GFxLog *,GFxParseControl *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d781d0: sets object fields at +0x08..+0x58 with refcount swap and virtual-getter init
#include "types/GFxLog.h"
#include "types/GFile.h"
#include "types/GFxStream.h"
#include "types/GFxParseControl.h"

extern "C" void RefCountImpl_AddRef(void* p);  // 140cf31e0
extern "C" void RefCountImpl_Release(void* p);  // 140cf3250
extern "C" void BSFixedString_Set(unsigned long long* self, const char* str);  // 140cfd440
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d781d0(GFxStream* self, GFile* pinput, GFxLog* plog, GFxParseControl* pparseControl) {
    if (pinput)
        RefCountImpl_AddRef(pinput);
    void* oldInput = self->pInput;
    if (oldInput)
        RefCountImpl_Release(oldInput);
    self->pInput = pinput;
    self->pLog = plog;
    self->pParseControl = pparseControl;
    int parseFlags;
    if (pparseControl)
        parseFlags = pparseControl->ParseFlags;
    else
        parseFlags = 0;
    (self->ParseFlags) = parseFlags;
    *(unsigned short*)&self->CurrentByte = 0;  // this and the count of unused bits
    if (pinput) {
        const char* str = (const char*)(*(void* (**)(void*))(*(char**)pinput + 8))(pinput);
        BSFixedString_Set((unsigned long long*)&self->FileName_pData, str);
    } else {
        GString_Clear((unsigned long long*)&self->FileName_pData);
    }
    *(unsigned long long*)&self->unk44 = 0;
    self->TagStack = 0;
    *(unsigned long long*)&self->Pos = 0;
    self->ResyncFile = 0;
    if (pinput) {
        int r = (*(int (**)(void*))(*(char**)pinput + 0x20))(pinput);
        self->FilePos = r;
    } else {
        self->FilePos = 0;
    }
}
