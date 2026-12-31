// name: GFxSpriteDef::Read  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.542, 3 matched callees agree; declared void GFxSpriteDef::Read(GFxLoadProcess *,GFxResourceId))
// flags: -GS -Ot
// sub_140d64a60: Scaleform GFx sprite tag-list loader (DefineSprite body). Reads the frame count, sizes the frame
// array, then runs the tag loop: for each tag it logs through the loader's log target, dispatches to the tag
// loader table (types < 0x55 and 0x3e8..0x3f1) and handles ShowFrame (type 1) by growing the frame array when an
// extra frame shows up. Finishes with a trailing ShowFrame if the stream ended inside a frame.
#include "types/GFxLoadProcess.h"
#include "types/GFxLoadStates.h"
#include "types/GString__DataDesc.h"
#include "types/Struct_140d271d0.h"
#include "types/Struct_140d654e0.h"
#include "types/GMemoryHeap.h"
#include "types/GFxMovieDataDef__LoadTaskData.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_ResizeInline_arr_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ResizeInline_arr_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_ResizeInline_ResizeInline: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ResizeInline_ResizeInline {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
};
}

// GFxMovieDataDef::LoadTaskData in sub_140d64a60: the class is taken from the objects it is assigned from or passed to; src: GUESS (confidence: medium)

extern "C" unsigned GFxStream_GetTagEndPosition(char* stream);  // 140d78120
extern "C" void GFxStream_PopulateBuffer(Struct_140d271d0* stream, int need);  // 140d78540
extern "C" void GFxStream_CloseTag(char* stream);  // 140d78090
extern "C" unsigned GFxStream_OpenTag_782e0(Struct_140d271d0* stream, unsigned* out4);  // 140d782e0
extern "C" void GFxLogBase_LogParse_634c0(char* stream, const char* fmt, ...);  // 140d634c0
extern "C" void GFxLogBase_GFxStream_LogError(char* stream, const char* fmt, ...);  // 140d63480
extern "C" void GArrayData_Resize_65620(Struct_140d654e0* arr, unsigned long long n);  // 140d65620
extern "C" void GArrayDataBase_Reserve_654e0(void* arr, void* arr2, unsigned long long cap);  // 140d654e0
extern "C" void GFxLoadProcess_CommitFrameTags(char* loader);  // 140df8b30
extern "C" void GString_ctor_fc860(unsigned long long* out, const char* s);  // 140cfc860
extern "C" void GString_ctor_fc640(unsigned long long* out, unsigned long long* src);  // 140cfc640
extern "C" char DAT_1420ce060[];
extern "C" char DAT_1420ce310[];
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct TagRec {
    unsigned long long str;
    int a, b, c, d;
};

// drop one reference on a flagged string node; frees through the global allocator when it was the last one
__forceinline void ReleaseStr(unsigned long long p) {
    char* node = (char*)(p & ~3ULL);
    if (_InterlockedExchangeAdd(&((GString__DataDesc*)node)->RefCount, -1) == 1) {
        GMemoryHeap* g = GMemory_pGlobalHeap;
        g->vtbl->Free(g, node);
    }
}

__forceinline unsigned long long Tell(char* s) {
    return (unsigned)(*(unsigned*)&((Struct_140d271d0*)s)->bufferPosition + *(unsigned*)&((Struct_140d271d0*)s)->filePosition - *(unsigned*)&((Struct_140d271d0*)s)->bufferedSize);
}

// inlined array Resize(n) for 16-byte elements
__forceinline void ResizeInline(unsigned long long* arr, unsigned long long n) {
    unsigned long long oldN = arr[1];
    unsigned long long cap = arr[2];
    unsigned long long grow;
    if (n >= oldN) {
        if (n < cap) goto set;
        grow = n + (n >> 2);
    } else {
        if (n >= (cap >> 1)) goto set;
        grow = n;
    }
    GArrayDataBase_Reserve_654e0(arr, arr, grow);
set:
    arr[1] = n;
    if (n > oldN) {
        char* p = (char*)&((Struct_ResizeInline_arr_el*)arr[0])[oldN];
        for (unsigned long long i = n - oldN; i; --i) {
            *(unsigned long long*)p = 0;
            *(unsigned*)&((Struct_ResizeInline_ResizeInline*)p)->unk08 = 0;
            p += 0x10;
        }
    }
}
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d64a60(unsigned* spriteDef /* src: GUESS (medium) */, GFxLoadProcess* loader /* src: GUESS (medium) */, unsigned short* characterId /* src: GUESS (medium) */) {
    Struct_140d271d0* s = (Struct_140d271d0*)loader->pAltStream;
    if (!s)
        s = (Struct_140d271d0*)&loader->ProcessInfo.Stream;
    unsigned end = GFxStream_GetTagEndPosition((char*)s);
    loader->LoadState = 1;
    loader->pTimelineDef = (GFxTimelineIODef*)spriteDef;
    unsigned pos = s->bufferPosition;
    int avail = s->bufferedSize - (int)pos;
    s->unusedBitCount = 0;
    if (avail < 2) {
        GFxStream_PopulateBuffer(s, 2);
        pos = s->bufferPosition;
    }
    unsigned char* buf = (unsigned char*)s->buffer;
    unsigned lo = buf[pos];
    unsigned hi = buf[pos + 1];
    unsigned frames = lo | (hi << 8);
    s->bufferPosition = pos + 2;
    spriteDef[0xC] = frames;
    if (frames < 1) {
        spriteDef[0xC] = 1;
        frames = 1;
    }
    Struct_140d654e0* frameArr = (Struct_140d654e0*)(spriteDef + 0xE);
    GArrayData_Resize_65620(frameArr, frames);
    GFxLogBase_LogParse_634c0((char*)s, "  frames = %d\n", spriteDef[0xC]);
    spriteDef[0xD] = 0;

    if ((unsigned)Tell((char*)s) < end) {
        do {
            unsigned tagFields[4];
            unsigned tag = GFxStream_OpenTag_782e0(s, tagFields);
            unsigned long long name;
            GString_ctor_fc860(&name, ((GString__DataDesc*)(loader->pLoadData->FileURL & ~3ULL))->Data);
            void* sink = loader->pLoadStates->pProgressHandler;
            if (sink) {
                unsigned r3 = tagFields[3], r2 = tagFields[2], r1 = tagFields[1], r0 = tagFields[0];
                TagRec rec;
                GString_ctor_fc640(&rec.str, &name);
                rec.a = r0;
                rec.b = r1;
                rec.c = r2;
                rec.d = r3;
                (*(void (**)(void*, TagRec*, bool))(*(char**)sink + 0x10))(sink, &rec, true);
                ReleaseStr(rec.str);
            }
            ReleaseStr(name);

            if (tag == 1) {
                if (spriteDef[0xD] == spriteDef[0x10]) {
                    ResizeInline((unsigned long long*)frameArr, frameArr->entryCount + 1);
                    GFxLogBase_GFxStream_LogError((char*)s, "An extra frame is found for sprite id = %d, framecnt = %d, actual frames = %d\n",
                                                  (int)*characterId, spriteDef[0xC], spriteDef[0xD] + 1);
                }
                GFxLoadProcess_CommitFrameTags((char*)loader);
                GFxLogBase_LogParse_634c0((char*)s, "  ShowFrame (sprite, char id = %d)\n", (int)*characterId);
                ++spriteDef[0xD];
            } else {
                void* fn;
                if (tag >= 0x55) {
                    unsigned idx = tag - 0x3e8;
                    fn = idx > 9 ? 0 : ((void**)g_GFx_ApplyAlphaBleed_data)[idx];
                } else {
                    fn = ((void**)GFx_SWF_TagLoaderTable)[tag];
                }
                if (fn)
                    ((void (*)(char*, unsigned*))fn)((char*)loader, tagFields);
                else
                    GFxLogBase_LogParse_634c0((char*)s, "*** no tag loader for type %d\n", tag);
            }
            GFxStream_CloseTag((char*)s);
        } while ((unsigned)Tell((char*)s) < end);
    }

    long long mode = (int)loader->LoadState;
    if (loader->FrameTags[mode].Size || (!mode && loader->InitActionTags.Size)) {
        if (spriteDef[0xD] == spriteDef[0x10]) {
            GArrayData_Resize_65620(frameArr, frameArr->entryCount + 1);
            GFxLogBase_GFxStream_LogError((char*)s, "An extra frame is found for sprite id = %d, framecnt = %d, actual frames = %d\n",
                                          (int)*characterId, spriteDef[0xC], spriteDef[0xD] + 1);
        }
        GFxLoadProcess_CommitFrameTags((char*)loader);
    }
    loader->LoadState = 0;
    loader->pTimelineDef = nullptr;
    GFxLogBase_LogParse_634c0((char*)s, "  -- sprite END, char id = %d --\n", (int)*characterId);
}
