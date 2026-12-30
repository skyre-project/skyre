// name: GFxTextEditorKit::PasteFromClipboard  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.631; declared unsigned __int64 GFxTextEditorKit::PasteFromClipboard(unsigned __int64,unsigned __int64,bool))
// sub_140e53160: flag-gated range/notify helper; returns offset-plus-length or ~0ull on failure.
#include "types/GFxTextClipboard.h"
#include "types/GFxTextEditorKit.h"
#include "types/Struct_140e52460.h"
#include <windows.h>
#include <stddef.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e53160_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e53160_ref {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e53160_ref) == 0xC, "Struct_140e53160_ref layout");
}

namespace {
// Struct_140e53160_span: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e53160_span {
    unsigned long long spanPtr;           // 00  src: GUESS (low)
    unsigned long long spanLength;           // 08  src: GUESS (low)
};
static_assert(sizeof(Struct_140e53160_span) == 0x10, "Struct_140e53160_span layout");
}

extern "C" unsigned long long sub_140d93fb0(char* a);
extern "C" char* sub_140d94150(char* a);
extern "C" unsigned long long StyledText_GetTextLength(char* a);  // 140e40800
extern "C" unsigned long long Scaleform_Render_Text_DocView_EditCommand(char* a, int n, unsigned long long* arr);  // 140e49170
extern "C" void GRefCountNTSImpl_Release(char* a);  // 140cf3270
extern "C" char DAT_141a273a8[];

extern "C" unsigned long long sub_140e53160(GFxTextEditorKit* self /* src: GUESS (high) */, unsigned long long boundA /* src: GUESS (low) */, unsigned long long boundB /* src: GUESS (low) */, bool useStyled /* src: GUESS (medium) */) {
    unsigned long long maxOffset = boundA;  // src: GUESS (medium)
    unsigned long long result = 0xFFFFFFFFFFFFFFFFull;  // src: GUESS (medium)
    unsigned long long buf2[2];  // src: GUESS (low)
    unsigned long long buf3[3];  // src: GUESS (low)
    unsigned long long buf3b[3];  // src: GUESS (low)
    unsigned long long buf4[4];  // src: GUESS (low)
    // flag bit 0 disables the helper entirely
    if (self->Flags & 1)
        return result;
    GFxTextClipboard* stream = (GFxTextClipboard*)(void*)self->pClipboard;  // src: GUESS (medium)
    if (!stream)
        return result;
    unsigned long long minOffset = boundB;  // src: GUESS (medium)
    if (boundB >= boundA) {
        minOffset = boundA;
        maxOffset = boundB;
    }
    if (useStyled && (unsigned long long)stream->pStyledText) {
        Struct_140e53160_ref* ref = (Struct_140e53160_ref*)sub_140d93fb0((char*)stream);  // src: GUESS (low)
        if (ref) {
            // take a reference on the object while it is in use
            ++ref->refCount;
            if (StyledText_GetTextLength((char*)ref)) {
                char* queue = (char*)*(Struct_140e51400**)&self->pDocView;  // src: GUESS (low)
                *(unsigned short*)&self->Flags &= (unsigned short)~0x40u;
                unsigned long long* arr;
                int count;  // src: GUESS (low)
                if (minOffset == maxOffset) {
                    buf2[0] = minOffset;
                    arr = buf2;
                    buf2[1] = (unsigned long long)ref;
                    count = 2;
                } else {
                    buf3[0] = minOffset;
                    arr = buf3;
                    buf3[1] = maxOffset;
                    count = 7;
                    buf3[2] = (unsigned long long)ref;
                }
                result = minOffset + Scaleform_Render_Text_DocView_EditCommand(queue, count, arr);  // src: GUESS (low)
            }
            GRefCountNTSImpl_Release((char*)ref);
        }
        return result;
    } else {
        Struct_140e53160_span* span = (Struct_140e53160_span*)sub_140d94150((char*)stream);  // src: GUESS (low)
        if (span->spanLength) {
            *(unsigned short*)&self->Flags &= (unsigned short)~0x40u;
            char* defaultName = str_Empty_15;  // src: GUESS (low)
            unsigned long long spanLen = span->spanLength;  // src: GUESS (low)
            char* spanPtr = (char*)span->spanPtr;  // src: GUESS (low)
            char* queue = (char*)*(Struct_140e51400**)&self->pDocView;  // src: GUESS (low)
            if (minOffset == maxOffset) {
                buf3b[2] = spanLen;
                buf3b[0] = minOffset;
                if (spanPtr)
                    defaultName = spanPtr;
                buf3b[1] = (unsigned long long)defaultName;
                return minOffset + Scaleform_Render_Text_DocView_EditCommand(queue, 1, buf3b);
            } else {
                buf4[3] = spanLen;
                buf4[0] = minOffset;
                if (spanPtr)
                    defaultName = spanPtr;
                buf4[1] = maxOffset;
                buf4[2] = (unsigned long long)defaultName;
                return minOffset + Scaleform_Render_Text_DocView_EditCommand(queue, 6, buf4);
            }
        }
        return 0xFFFFFFFFFFFFFFFFull;
    }
}
