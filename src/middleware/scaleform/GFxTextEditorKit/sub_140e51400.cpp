// name: GFxTextEditorKit::CopyToClipboard  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.701, 1 matched callees agree; declared void GFxTextEditorKit::CopyToClipboard(unsigned __int64,unsigned __int64,bool))
// sub_140e51400: orders a2/a3 into a range, queries sub_140e41530, then updates or clears a 0x18-owned object.
#include "types/GFxTextEditorKit.h"
#include "types/Struct_140e51400.h"
#include <stddef.h>
#include <stdint.h>
#include <windows.h>

namespace {
struct OutBuf {
    void* p;
    unsigned long long n;
    unsigned long long pad[2];
};
}

extern "C" void GWStringBuffer_dtor(char* a);  // 140e2e500
extern "C" void GStyledText_GetText(void* obj, void** out, unsigned long long lo, unsigned long long hi);  // 140e41530
extern "C" void* Create_3dac0(void* obj, unsigned long long lo, unsigned long long hi);  // 140e3dac0
extern "C" void sub_140d9d5b0(void* obj, const char* p, unsigned long long len, void* x);
extern "C" void GRefCountNTSImpl_Release(void* x);  // 140cf3270
extern "C" void GFxTextClipboard_SetText_9d530(void* obj, const char* p, unsigned long long len);  // 140d9d530

extern "C" void sub_140e51400(GFxTextEditorKit* self, unsigned long long bound1 /* src: GUESS (low) */, unsigned long long bound2 /* src: GUESS (low) */, bool useAltPath /* src: GUESS (low) */) {
    unsigned long long hi = bound1;  // src: GUESS (low)
    if (((void*)self->pClipboard) == 0)
        return;
    Struct_140e51400* taskData = *(Struct_140e51400**)&self->pDocView;  // src: GUESS (medium)
    if (taskData->unk1C6 & 0x10)
        return;
    unsigned long long lo = bound2;  // src: GUESS (low)
    if (bound2 >= bound1) {
        lo = bound1;
        hi = bound2;
    }
    OutBuf buf;  // src: GUESS (medium)
    buf.p = 0;
    buf.n = 0;
    buf.pad[0] = 0;
    buf.pad[1] = 0;
    GStyledText_GetText(taskData->styledText, (void**)&buf, lo, hi);
    if (useAltPath) {
        void* ctx = Create_3dac0((*(Struct_140e51400**)&self->pDocView)->styledText, lo, hi);  // src: GUESS (low)
        const char* name = "";  // src: GUESS (low)
        if (buf.p)
            name = (const char*)buf.p;
        sub_140d9d5b0(((void*)self->pClipboard), name, buf.n, ctx);
        if (ctx)
            GRefCountNTSImpl_Release(ctx);
    } else {
        const char* name = "";  // src: GUESS (low)
        if (buf.p)
            name = (const char*)buf.p;
        GFxTextClipboard_SetText_9d530(((void*)self->pClipboard), name, buf.n);
    }
    GWStringBuffer_dtor((char*)&buf);
}
