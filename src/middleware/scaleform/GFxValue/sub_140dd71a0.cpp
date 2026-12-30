// name: GFxButtonCharacter::Display  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.500, 4 matched callees agree; declared void GFxButtonCharacter::Display(GFxDisplayContext &))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140dd71a0: per-node dispatch over a1's 0x60-byte record table, with cookie-guarded locals and a final ref release.
#include "types/GRenderer.h"
#include "types/GFxRenderConfig.h"
#include "types/GFxDisplayContext.h"
#include "types/GFxButtonCharacter.h"
#pragma strict_gs_check(on)
#include <windows.h>
#include <intrin.h>
#include <string.h>

namespace {
// Struct_140dd71a0_heldState: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140dd71a0_heldState {
    unsigned char _pad_0[0x8];
    unsigned char refCount[0x8];  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140dd71a0_result: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd71a0_result {
    unsigned char _pad_0[0x30];
    long long recordCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd71a0_result) == 0x38, "Struct_140dd71a0_result layout");
}

namespace {
// Struct_140dd71a0_unkC8: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd71a0_unkC8 {
    unsigned char _pad_0[0x38];
    long long movieDef;  // 38  src: GUESS (low)
};
static_assert(sizeof(Struct_140dd71a0_unkC8) == 0x40, "Struct_140dd71a0_unkC8 layout");
}

namespace {
// Struct_140dd71a0_unk168: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140dd71a0_unk168 {
    unsigned char _pad_0[0x2C];
    unsigned int unk2C;  // 2C
};
static_assert(sizeof(Struct_140dd71a0_unk168) == 0x30, "Struct_140dd71a0_unk168 layout");
}

namespace {
// Struct_140dd71a0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd71a0_v10 {
    unsigned char _pad_0[0x28];
    long long records;                    // 28  src: GUESS (medium)
    unsigned long long recordCount;           // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd71a0_v10) == 0x38, "Struct_140dd71a0_v10 layout");
}

namespace {
// Struct_140dd71a0_v15: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd71a0_v15 {
    unsigned char _pad_0[0x30];
    unsigned long long recordCount;  // 30  src: GUESS (medium)
};
static_assert(sizeof(Struct_140dd71a0_v15) == 0x38, "Struct_140dd71a0_v15 layout");
}

namespace {
// Struct_140dd71a0_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140dd71a0_v5 {
    unsigned char _pad_0[0x168];
    Struct_140dd71a0_unk168* pRenderConfig;  // 168  src: GUESS (low) (field of GFxMovieRoot)
};
static_assert(sizeof(Struct_140dd71a0_v5) == 0x170, "Struct_140dd71a0_v5 layout");
}

namespace {
// Struct_140dd71a0_v13: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140dd71a0_v13 {
    unsigned char _pad_0[0x5C];
    unsigned char stateFlags;  // 5C  src: GUESS (medium)
    unsigned char _pad_5D[0x3];
};
static_assert(sizeof(Struct_140dd71a0_v13) == 0x60, "Struct_140dd71a0_v13 layout");
}

extern "C" char* GRenderer_Cxform_ctor(char* a);  // 140d6dcf0
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void GFxMatrix2D_SetIdentity(char* a);  // 140d03aa0
extern "C" void NiMatrix4_SetIdentity(char* a);  // 140d02350
extern "C" void GFxDisplayContext_PreDisplay(GFxDisplayContext* self, char* ctx, char* pchar, char* pmatrix, char* pmatrix3D, char* pcxform);  // 140df0aa0
extern "C" void GFxDisplayContext_PostDisplay(GFxDisplayContext* displayContext, char* ctx);  // 140df09f0
extern "C" bool GFxDisplayContext_BeginFilters(char* a2, char* out, char* ptr, char* rec);  // 140defa40
extern "C" void GFxDisplayContext_EndFilters(GFxDisplayContext* displayContext, char* out, char* ptr, char* rec, bool flag);  // 140df00a0

extern "C" long long sub_140dd71a0(GFxButtonCharacter* self, GFxDisplayContext* object /* src: GUESS (low) */) {
    long long result;
    Struct_140dd71a0_v5* curResult;
    unsigned int index;
    long long renderer;
    Struct_140dd71a0_v10* unk110;
    bool usesFilters;
    long long curIndex;
    Struct_140dd71a0_v13* filters;
    long long ch;
    Struct_140dd71a0_v15* stateRecords;
    int unk140;
    bool isVisible;
    void (**function)(void*, unsigned int);
    unsigned int blendMode;
    bool filtersStarted;
    long long unkB8;
    // splitlocal_fix: retail stack record rsp+0x38..0x61 {v23 +0x0, v24 +0x28} as ONE object (were separate locals)
    alignas(16) unsigned char slf_v23[0x8 + 0x30];
    using slf_v23_t0 = long long[5];
    slf_v23_t0& oldXform = *reinterpret_cast<slf_v23_t0*>(slf_v23 + 0x8 + 0x0);
    static_assert(sizeof(slf_v23_t0) <= 0x28, "splitlocal_fix: v23 overruns its retail slot");
    using slf_v23_t1 = char;
    slf_v23_t1& unk28 = *reinterpret_cast<slf_v23_t1*>(slf_v23 + 0x8 + 0x28);
    static_assert(sizeof(slf_v23_t1) <= 0x1, "splitlocal_fix: v24 overruns its retail slot");
    // crash3: retail stack record rsp+0x68..0xa0 is ONE 0x38-byte object handed to sub_140defa40/sub_140df00a0:
    // {v25 +0x0, v26 +0x4, v27 +0x8, v28 +0x10, ..., v29 +0x30 (refcounted, released at the end)}. v29 used to be a
    // separate local, so the callees' writes at +0x30 landed outside the record.
    alignas(16) unsigned char slf_v25[0x38];
    using slf_v25_t0 = char[4];
    slf_v25_t0& oldFilters = *reinterpret_cast<slf_v25_t0*>(slf_v25 + 0x0);
    using slf_v25_t1 = int;
    slf_v25_t1& stateFlags = *reinterpret_cast<slf_v25_t1*>(slf_v25 + 0x4);
    using slf_v25_t2 = long long;
    slf_v25_t2& stateCount = *reinterpret_cast<slf_v25_t2*>(slf_v25 + 0x8);
    using slf_v25_t3 = unsigned long long[2];
    slf_v25_t3& stateData = *reinterpret_cast<slf_v25_t3*>(slf_v25 + 0x10);
    long long& heldState = *reinterpret_cast<long long*>(slf_v25 + 0x30);
    long long pmatrix[3];
    long long pcxform[5];
    char pmatrix3D[64];

    result = (long long)self->buttonDef;
    if (((Struct_140dd71a0_result*)result)->recordCount) {
        unkB8 = (int64_t)object->pResourceBinding;
        *(int64_t*)&object->pResourceBinding = ((Struct_140dd71a0_unkC8*)self->bindingDef)->movieDef + 0x30;
        result = ((long long (*)(void*))((const GFxButtonCharacter_vtbl*)self->__vftable)->GetMovieRoot)(self);
        curResult = (Struct_140dd71a0_v5*)result;
        if (result) {
            index = 0;
            // crash3: retail `mov rcx,[r15+0x68]; mov r12,[rcx+0x18]` -- ONE dereference (was *(*(a2+0x68))+0x18, which
            // fed the code bytes of a function to the vcalls at +0x88/+0x90: inn crash at sub_140dd71a0+0x1e5).
            renderer = (long long)((GFxRenderConfig*)((void*)object->pRenderConfig))->pRenderer;
            oldXform[0] = (long long)(void*)object->pParentCxform;
            oldXform[1] = (long long)(void*)object->pParentMatrix;
            oldXform[2] = (long long)(void*)object->pParentMatrix3D;
            oldXform[3] = (int64_t)object->pPerspectiveMatrix3D;
            oldXform[4] = (int64_t)object->pViewMatrix3D;
            unk28 = object->Is3D;
            oldFilters[0] = 0;
            stateData[0] = 0;
            stateData[1] = 0;
            heldState = 0;
            stateCount = 0;
            stateFlags = 0;
            GRenderer_Cxform_ctor((char*)pcxform);
            GFxMatrix2D_SetIdentity((char*)pmatrix);
            NiMatrix4_SetIdentity(pmatrix3D);
            unk110 = (Struct_140dd71a0_v10*)self->buttonDef;
            usesFilters = (curResult->pRenderConfig->unk2C & 0x20) != 0;
            if (unk110->recordCount) {
                curIndex = 0;
                for (;;) {
                    filters = &((Struct_140dd71a0_v13*)unk110->records)[curIndex];
                    ch = ((long long*)self->recordCharacters)[curIndex];
                    stateRecords = (Struct_140dd71a0_v15*)unk110;
                    if (ch)
                        goto L_check;
                L_next:
                    ++index;
                    unk110 = (Struct_140dd71a0_v10*)stateRecords;
                    curIndex = index;
                    if ((unsigned long long)index >= stateRecords->recordCount)
                        break;
                    continue;
                L_check:
                    unk140 = self->mouseState;
                    if (unk140) {
                        if (unk140 != 1) {
                            if (unk140 == 2 && (filters->stateFlags & 4) != 0)
                                goto L_dispatch;
                            goto L_skip;
                        }
                        isVisible = (filters->stateFlags & 2) == 0;
                    } else {
                        isVisible = (filters->stateFlags & 8) == 0;
                    }
                    if (!isVisible)
                        goto L_dispatch;
                L_skip:
                    stateRecords = (Struct_140dd71a0_v15*)unk110;
                    goto L_next;
                L_dispatch:
                    GFxDisplayContext_PreDisplay(object, (char*)oldXform, (char*)self, (char*)pmatrix, pmatrix3D, (char*)pcxform);
                    function = (void (**)(void*, unsigned int))(*(char**)renderer + 0x88);
                    blendMode = (*(unsigned int (**)(void*))(*(char**)ch + 0x28))((void*)ch);
                    (*function)((void*)renderer, blendMode);
                    filtersStarted = usesFilters && GFxDisplayContext_BeginFilters((char*)object, oldFilters, (char*)ch, (char*)filters);
                    (*(void (**)(void*, void*))(*(char**)ch + 0xe8))((void*)ch, object);
                    if (filtersStarted)
                        GFxDisplayContext_EndFilters(object, oldFilters, (char*)ch, (char*)filters, false);
                    ((GRenderer*)renderer)->vtbl->PopBlendMode((GRenderer*)renderer);
                    stateRecords = (Struct_140dd71a0_v15*)self->buttonDef;
                    goto L_next;
                }
            }
            *(int64_t*)&object->pResourceBinding = unkB8;
            GFxDisplayContext_PostDisplay(object, (char*)oldXform);
            result = ((long long (*)(void*))((const GFxButtonCharacter_vtbl*)self->__vftable)->DoDisplayCallback)(self);
            if (heldState) {
                result = (unsigned int)_InterlockedExchangeAdd((volatile long*)&((Struct_140dd71a0_heldState*)heldState)->refCount[0], -1);
                if ((int)result == 1) {
                    if (heldState)
                        return (*(long long (**)(void*, long long))(*(char**)heldState))((void*)heldState, 1);
                }
            }
        }
    }
    return result;
}
