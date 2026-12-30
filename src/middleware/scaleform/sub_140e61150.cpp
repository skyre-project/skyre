// name: GFxAmpProfileFrame::Write  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.364, 4 matched callees agree; declared void GFxAmpProfileFrame::Write(GFile &,unsigned long)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e61150: versioned stream serialization of a Scaleform record and its child tables
#include "types/GFxAmpProfileFrame.h"
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <stddef.h>
#include <new>
#include "global_names.h"  // global names

namespace {
// Struct_140e61150_m: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e61150_m {
    unsigned char _pad_0[0xC];
    signed char chars;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140e61150_n: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140e61150_n {
    unsigned char _pad_0[0xC];
    signed char chars;  // 0C  src: GUESS (medium)
};
}

namespace {
// Struct_140e61150_a1_2: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e61150_a1_2 {
    unsigned char _pad_0[0xC8];
    void* functionStats;  // C8  src: GUESS (medium)
    unsigned char _pad_D0[0x20];
    void* fileHandles;  // F0  src: GUESS (medium)
    unsigned char _pad_F8[0x10];
    void* memoryItems;  // 108  src: GUESS (low)
    unsigned char _pad_110[0x28];
    void* memFragReport;  // 138  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e61150_a1_2) == 0x140, "Struct_140e61150_a1_2 layout");
}

namespace {
// Struct_140e61150_v17: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e61150_v17 {
    unsigned char _pad_0[0x10];
    unsigned int fontIndex;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
    unsigned long long name;           // 18  src: GUESS (medium)
    unsigned long long fontName;           // 20  src: GUESS (medium)
    unsigned int glyphCount;                 // 28  src: GUESS (medium)
    char isEmbedded;                         // 2C  src: GUESS (medium)
    unsigned char _pad_2D[0x3];
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned char _pad_44[0x4];
};
static_assert(sizeof(Struct_140e61150_v17) == 0x48, "Struct_140e61150_v17 layout");
}

namespace {
// Struct_140e61150_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e61150_a1 {
    unsigned char _pad_0[0x10];
    unsigned long long unk10;           // 10
    unsigned int unk18;                 // 18
    unsigned int unk1C;                 // 1C
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned int unk28;                 // 28
    unsigned int unk2C;                 // 2C
    unsigned int unk30;                 // 30
    unsigned int unk34;                 // 34
    unsigned int unk38;                 // 38
    unsigned int unk3C;                 // 3C
    unsigned int unk40;                 // 40
    unsigned int unk44;                 // 44
    unsigned int unk48;                 // 48
    unsigned int unk4C;                 // 4C
    unsigned int unk50;                 // 50
    unsigned int unk54;                 // 54
    unsigned int unk58;                 // 58
    unsigned int unk5C;                 // 5C
    unsigned int unk60;                 // 60
    unsigned int unk64;                 // 64
    unsigned int unk68;                 // 68
    unsigned int unk6C;                 // 6C
    unsigned int unk70;                 // 70
    unsigned int unk74;                 // 74
    unsigned int unk78;                 // 78
    unsigned int unk7C;                 // 7C
    unsigned int unk80;                 // 80
    unsigned int unk84;                 // 84
    unsigned int unk88;                 // 88
    unsigned int unk8C;                 // 8C
    unsigned int unk90;                 // 90
    unsigned int unk94;                 // 94
    unsigned int unk98;                 // 98
    unsigned int unk9C;                 // 9C
    unsigned int unkA0;                 // A0
    unsigned int unkA4;                 // A4
    unsigned int unkA8;                 // A8
    unsigned int unkAC;                 // AC
    void* unkB0;                        // B0
    unsigned long long unkB8;           // B8
    unsigned char _pad_C0[0x8];
    void* unkC8;                        // C8
    void* unkD0;                        // D0
    void* unkD8;                        // D8
    unsigned long long unkE0;           // E0
    unsigned char _pad_E8[0x8];
    void* unkF0;                        // F0
    unsigned long long unkF8;           // F8
    unsigned char _pad_100[0x8];
    void* unk108;                       // 108
    void* unk110;                       // 110
    void* unk118;                       // 118
    void* unk120;                       // 120
    unsigned long long unk128;          // 128
    unsigned char _pad_130[0x8];
    void* unk138;  // 138
};
static_assert(sizeof(Struct_140e61150_a1) == 0x140, "Struct_140e61150_a1 layout");
}

namespace {
struct RefObj {
    void* vftable;
    uint32_t refCount;
    uint32_t pad0C;
    uint64_t unk10;
    uint32_t unk18;
    uint16_t unk1C;
    uint16_t pad1E;
    uint32_t unk20;
    uint32_t pad24;
    uint64_t unk28;
    uint64_t unk30;
    uint64_t unk38;
    uint64_t unk40;
};
}  // namespace

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3fa38[];

extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GStringLH_ctor_fd1b0(void* p);  // 140cfd1b0
extern "C" unsigned long long GString_GetLength(unsigned long long* p);  // 140cfeb40
extern "C" void GFxAmpFunctionTreeStats_Write(void* stats, void* text, unsigned version);  // 140e60440
extern "C" void GFxAmpMemFragReport_Write(void* a1, void* a2, unsigned a3);  // 140e60720
extern "C" void GFxAmpMemItem_Write(void* item, void* stream, unsigned version);  // 140e609b0
extern "C" void GFxAmpMovieFunctionStats_Write(void* self, void* stream, unsigned version);  // 140e60d00
extern "C" unsigned long long GFxMovieStats_Write(char* self, char* text, unsigned version);  // 140e61a80

namespace {
struct Stream {
    void** vftable;
    __forceinline void Write(const void* buf, unsigned int size) {
        (*(void(__fastcall**)(Stream*, const void*, unsigned int))((char*)vftable + 0x48))(this, buf, size);
    }
};

struct TempSubObj {
    uint64_t val;
    __forceinline TempSubObj() {
        GStringLH_ctor_fd1b0(this);
    }
};

struct TempBase {
    void* vftable;
    uint32_t refCount;
    uint32_t pad0C;
    __forceinline TempBase() : vftable(vtbl_1418ef390), refCount(1) {}
};

struct TempObj : TempBase {
    TempSubObj sub10;
    uint32_t unk18;
    uint16_t unk1C;
    uint16_t pad1E;
    uint32_t unk20;
    uint32_t pad24;
    uint64_t unk28;
    uint64_t unk30;
    uint64_t unk38;
    uint64_t unk40;

    __forceinline TempObj() {
        vftable = vtbl_141a3fa38;
        unk18 = 0;
        unk1C = 0;
        unk20 = 0;
        unk28 = 0;
        unk30 = 0;
        unk38 = 0;
        unk40 = 0;
    }
};
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e61150(GFxAmpProfileFrame* self, Stream* text, unsigned int version) {
    uint64_t timeStamp = self->TimeStamp;
    text->Write(&timeStamp, 8);

    uint32_t framesPerSecond = self->FramesPerSecond;
    text->Write(&framesPerSecond, 4);

    uint32_t advanceTime = self->AdvanceTime;
    text->Write(&advanceTime, 4);

    uint32_t timelineTime = self->TimelineTime;
    text->Write(&timelineTime, 4);

    uint32_t actionTime = self->ActionTime;
    text->Write(&actionTime, 4);

    if (version < 0x15) {
        uint32_t movieCount = 0;
        text->Write(&movieCount, 4);
    }

    uint32_t inputTime = self->InputTime;
    text->Write(&inputTime, 4);

    uint32_t mouseTime = self->MouseTime;
    text->Write(&mouseTime, 4);

    uint32_t getVariableTime = self->GetVariableTime;
    text->Write(&getVariableTime, 4);

    uint32_t setVariableTime = self->SetVariableTime;
    text->Write(&setVariableTime, 4);

    uint32_t invokeTime = self->InvokeTime;
    text->Write(&invokeTime, 4);

    uint32_t displayTime = self->DisplayTime;
    text->Write(&displayTime, 4);

    uint32_t tesselationTime = self->TesselationTime;
    text->Write(&tesselationTime, 4);

    uint32_t gradientGenTime = self->GradientGenTime;
    text->Write(&gradientGenTime, 4);

    uint32_t userTime = self->UserTime;
    text->Write(&userTime, 4);

    uint32_t lineCount = self->LineCount;
    text->Write(&lineCount, 4);

    uint32_t maskCount = self->MaskCount;
    text->Write(&maskCount, 4);

    uint32_t filterCount = self->FilterCount;
    text->Write(&filterCount, 4);

    if (version >= 0x10) {
        uint32_t meshCount = self->MeshCount;
        text->Write(&meshCount, 4);
    }

    uint32_t triangleCount = self->TriangleCount;
    text->Write(&triangleCount, 4);

    uint32_t drawPrimitiveCount = self->DrawPrimitiveCount;
    text->Write(&drawPrimitiveCount, 4);

    uint32_t strokeCount = self->StrokeCount;
    text->Write(&strokeCount, 4);

    uint32_t gradientFillCount = self->GradientFillCount;
    text->Write(&gradientFillCount, 4);

    uint32_t meshThrashing = self->MeshThrashing;
    text->Write(&meshThrashing, 4);

    uint32_t rasterizedGlyphCount = self->RasterizedGlyphCount;
    text->Write(&rasterizedGlyphCount, 4);

    uint32_t fontTextureCount = self->FontTextureCount;
    text->Write(&fontTextureCount, 4);

    uint32_t numFontCacheTextureUpdates = self->NumFontCacheTextureUpdates;
    text->Write(&numFontCacheTextureUpdates, 4);

    if (version >= 0xE) {
        uint32_t fontThrashing = self->FontThrashing;
        text->Write(&fontThrashing, 4);

        uint32_t fontFill = self->FontFill;
        text->Write(&fontFill, 4);

        uint32_t fontFail = self->FontFail;
        text->Write(&fontFail, 4);

        if (version >= 0x18) {
            uint32_t fontMisses = self->FontMisses;
            text->Write(&fontMisses, 4);
        }
    }

    uint32_t fontTotalArea = self->FontTotalArea;
    text->Write(&fontTotalArea, 4);

    uint32_t fontUsedArea = self->FontUsedArea;
    text->Write(&fontUsedArea, 4);

    uint32_t totalMemory = self->TotalMemory;
    text->Write(&totalMemory, 4);

    uint32_t imageMemory = self->ImageMemory;
    text->Write(&imageMemory, 4);

    uint32_t movieDataMemory = self->MovieDataMemory;
    text->Write(&movieDataMemory, 4);

    uint32_t movieViewMemory = self->MovieViewMemory;
    text->Write(&movieViewMemory, 4);

    uint32_t meshCacheMemory = self->MeshCacheMemory;
    text->Write(&meshCacheMemory, 4);

    uint32_t fontCacheMemory = self->FontCacheMemory;
    text->Write(&fontCacheMemory, 4);

    uint32_t videoMemory = self->VideoMemory;
    text->Write(&videoMemory, 4);

    uint32_t statCount = *(uint32_t*)&((*(unsigned long long*)&self->MovieStats));
    text->Write(&statCount, 4);

    for (uint64_t i = 0; i < ((*(unsigned long long*)&self->MovieStats)); ++i) {
        GFxMovieStats_Write((((char**)(*(void**)&self->SoundMemory)))[i], (char*)text, version);
    }

    if (version >= 0xF) {
        GFxAmpMovieFunctionStats_Write((((Struct_140e61150_a1_2*)self)->functionStats), text, version);
    }

    if (version >= 0x19) {
        GFxAmpFunctionTreeStats_Write(self->DisplayStats, text, version);
    }

    uint32_t swdHandleCount = *(uint32_t*)&((*(unsigned long long*)&self->SwdHandles));
    text->Write(&swdHandleCount, 4);

    for (uint64_t j = 0; j < ((*(unsigned long long*)&self->SwdHandles)); ++j) {
        uint32_t functionStat = ((uint32_t*)self->DisplayFunctionStats)[j];
        text->Write(&functionStat, 4);
    }

    if (version >= 9) {
        uint32_t fileHandleCount = *(uint32_t*)&((*(unsigned long long*)&self->FileHandles));
        text->Write(&fileHandleCount, 4);

        for (uint64_t k = 0; k < ((*(unsigned long long*)&self->FileHandles)); ++k) {
            uint64_t handleValue = (((uint64_t*)(((Struct_140e61150_a1_2*)self)->fileHandles)))[k];
            text->Write(&handleValue, 8);
        }
    }

    GFxAmpMemItem_Write((((Struct_140e61150_a1_2*)self)->memoryItems), text, version);

    if (version <= 0x12) {
        int statId = 2;
        GMemoryHeap* heap = GMemory_pGlobalHeap;
        void* raw = heap->vtbl->AllocAutoHeap_E(heap, (char*)self, sizeof(TempObj), &statId);
        RefObj* refObj = raw ? (RefObj*)new (raw) TempObj() : nullptr;
        GFxAmpMemItem_Write(refObj, text, version);
        if (refObj) {
            RefCountImpl_Release(refObj);
        }
    }

    if (version >= 3) {
        GFxAmpMemItem_Write(self->MemoryByStatId, text, version);
    }

    if (version >= 7) {
        GFxAmpMemItem_Write(self->Images, text, version);
    }

    if (version >= 0x11) {
        uint32_t imageCount = *(uint32_t*)&((*(unsigned long long*)&self->ImageList));
        text->Write(&imageCount, 4);

        for (unsigned int index = 0; (uint64_t)index < ((*(unsigned long long*)&self->ImageList)); ++index) {
            Struct_140e61150_v17* fontRecord = (Struct_140e61150_v17*)((char**)self->Fonts)[index];

            uint32_t unk10 = fontRecord->fontIndex;
            text->Write(&unk10, 4);

            uint32_t length = GString_GetLength(&fontRecord->name);
            text->Write(&length, 4);

            for (uint64_t m = 0; m < GString_GetLength(&fontRecord->name); ++m) {
                char ch = *(char*)&((Struct_140e61150_m*)((char*)m + (fontRecord->name & ~3ULL)))->chars;
                text->Write(&ch, 1);
            }

            uint32_t nameLength = GString_GetLength(&fontRecord->fontName);
            text->Write(&nameLength, 4);

            for (uint64_t n = 0; n < GString_GetLength(&fontRecord->fontName); ++n) {
                char ch = *(char*)&((Struct_140e61150_n*)((char*)n + (fontRecord->fontName & ~3ULL)))->chars;
                text->Write(&ch, 1);
            }

            uint32_t unk28 = fontRecord->glyphCount;
            text->Write(&unk28, 4);

            bool isSet = fontRecord->isEmbedded != 0;
            text->Write(&isSet, 1);

            uint32_t unk30 = fontRecord->unk30;
            text->Write(&unk30, 4);

            uint32_t unk34 = fontRecord->unk34;
            text->Write(&unk34, 4);

            uint32_t unk38 = fontRecord->unk38;
            text->Write(&unk38, 4);

            uint32_t unk3C = fontRecord->unk3C;
            text->Write(&unk3C, 4);

            uint32_t unk40 = fontRecord->unk40;
            text->Write(&unk40, 4);
        }
    }

    if (version < 8) {
        GFxAmpMemFragReport_Write((((Struct_140e61150_a1_2*)self)->memFragReport), text, version);
    }
}
