// name: GFxAmpProfileFrame::Read  // src: GUESS (confidence: medium) (reads one profile frame with all its parts, as far as the version has them)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140e5e100: deserializes object state and version-dependent sub-objects from a stream
#include "types/GMemoryHeap.h"
#include <stdint.h>
#include <string.h>
#include "global_names.h"  // global names

namespace {
// Struct_140e5e100_arr1_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e5e100_arr1_el {
    void* movieStats;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e5e100_arr4_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e5e100_arr4_el {
    char* fontRecord;  // 00  src: GUESS (medium)
};
}

namespace {
// Struct_140e5e100_mem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e5e100_mem {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
    unsigned char _pad_C[0x4];
    unsigned int unk10;  // 10
    unsigned char _pad_14[0x4];
    unsigned int unk18;                 // 18
    unsigned short unk1C;               // 1C
    unsigned char _pad_1E[0x2];
    unsigned int unk20;  // 20
    unsigned char _pad_24[0x4];
    unsigned int unk28;                 // 28
    unsigned char unk2C;                // 2C
    unsigned char _pad_2D[0x3];
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
};
static_assert(sizeof(Struct_140e5e100_mem) == 0x48, "Struct_140e5e100_mem layout");
}

namespace {
// Struct_140e5e100_elem: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e5e100_elem {
    unsigned char _pad_0[0x10];
    unsigned int fontIndex;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
    unsigned char name[0x8];           // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char fontName[0x8];           // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int glyphCount;                 // 28  src: GUESS (low)
    unsigned char isEmbedded;                // 2C  src: GUESS (medium)
    unsigned char _pad_2D[0x3];
    unsigned int firstStatistic;                 // 30  src: GUESS (low)
    unsigned int secondStatistic;                 // 34  src: GUESS (low)
    unsigned int thirdStatistic;                 // 38  src: GUESS (low)
    unsigned int fourthStatistic;                 // 3C  src: GUESS (low)
    unsigned int fifthStatistic;                 // 40  src: GUESS (low)
};
static_assert(sizeof(Struct_140e5e100_elem) == 0x44, "Struct_140e5e100_elem layout");
}

namespace {
// Struct_140e5e100_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e5e100_a1 {
    unsigned char _pad_0[0x10];
    unsigned long long TimeStamp;           // 10  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int FramesPerSecond;                 // 18  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int AdvanceTime;                 // 1C  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int ActionTime;                 // 20  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int TimelineTime;                 // 24  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int InputTime;                 // 28  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int MouseTime;                 // 2C  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int GetVariableTime;                 // 30  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int SetVariableTime;                 // 34  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int InvokeTime;                 // 38  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int DisplayTime;                 // 3C  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int TesselationTime;                 // 40  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int GradientGenTime;                 // 44  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int UserTime;                 // 48  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int LineCount;                 // 4C  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int MaskCount;                 // 50  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int FilterCount;                 // 54  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int MeshCount;                 // 58  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int TriangleCount;                 // 5C  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int DrawPrimitiveCount;                 // 60  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int StrokeCount;                 // 64  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int GradientFillCount;                 // 68  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int MeshThrashing;                 // 6C  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int RasterizedGlyphCount;                 // 70  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int FontTextureCount;                 // 74  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int NumFontCacheTextureUpdates;                 // 78  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int FontThrashing;                 // 7C  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int FontFill;                 // 80  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int FontFail;                 // 84  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int FontMisses;                 // 88  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int FontTotalArea;                 // 8C  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int FontUsedArea;                 // 90  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int TotalMemory;                 // 94  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int ImageMemory;                 // 98  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int MovieDataMemory;                 // 9C  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int MovieViewMemory;                 // A0  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int MeshCacheMemory;                 // A4  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int FontCacheMemory;                 // A8  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned int VideoMemory;                 // AC  src: GUESS (low) (field of GFxAmpProfileFrame)
    long long SoundMemory;                    // B0  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned long long MovieStats;           // B8  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned char _pad_C0[0x8];
    void* functionStats;                        // C8  src: GUESS (medium)
    void* DisplayStats;                        // D0  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned char DisplayFunctionStats[0x8];           // D8  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned long long SwdHandles;           // E0  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned long long swdHandleCapacity;           // E8  src: GUESS (medium)
    unsigned char fileHandles[0x8];           // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned long long FileHandles;           // F8  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned long long fileHandleCapacity;          // 100  src: GUESS (medium)
    void* memoryItems;                       // 108  src: GUESS (low)
    void* MemoryByStatId;                       // 110  src: GUESS (low) (field of GFxAmpProfileFrame)
    void* Images;                       // 118  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned char Fonts[0x8];          // 120  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned long long ImageList;          // 128  src: GUESS (low) (field of GFxAmpProfileFrame)
    unsigned char _pad_130[0x8];
    void* memFragReport;  // 138  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e5e100_a1) == 0x140, "Struct_140e5e100_a1 layout");
}

namespace {
struct RefObj {
    void* vftable;
    int refCount;
};

struct Stream {
    void** vftable;
};

template <typename T>
__forceinline void ReadVal(Stream* s, T& val) {
    val = 0;
    (*(void(__fastcall*)(Stream*, T*, uint64_t))s->vftable[10])(s, &val, sizeof(T));
}
}

extern "C" GMemoryHeap* DAT_143275ae0;
extern "C" char vtbl_1418ef390[];
extern "C" char vtbl_141a3fa38[];
extern "C" char vtbl_141a3fab0[];

extern "C" void RefCountImpl_Release(RefObj* p);  // 140cf3250
extern "C" void GStringLH_ctor_fd1b0(void* self);  // 140cfd1b0
extern "C" unsigned long long GString_AppendChar(unsigned long long* self, unsigned int character);  // 140cfdb70
extern "C" void GArrayDataBase_Reserve_8_eb4f0(void** array, void* heapOwner, unsigned long long newCapacity);  // 140deb4f0
extern "C" void* GFxMovieStats_ctor(void* self);  // 140e57e60
extern "C" void GFxAmpMovieFunctionTreeStats_Read(void* a1, void* stream, unsigned int a3);  // 140e5cd10
extern "C" void sub_140e5d1d0(void* a1, void* a2, unsigned int a3);
extern "C" void Node_Load(void* record, void* reader, unsigned int version);  // 140e5d570
extern "C" void GFxAmpMovieSourceLineStats_Read(void* a1, void* a2, unsigned int a3);  // 140e5da80
extern "C" void GFxMovieStats_Read(void* self, void* file, unsigned int version);  // 140e5ec40
extern "C" void GArrayDataBase_Reserve_5f480(void** self, void* pheapAddr, unsigned long long newCapacity);  // 140e5f480
extern "C" void BSTArrayBase_Resize_5fc50(__int64* vec, __int64 a2, unsigned __int64 newSize);  // 140e5fc50
extern "C" void BSTArray_Resize_5fcf0(char* self, void* a2, unsigned long long newCount);  // 140e5fcf0

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140e5e100(Struct_140e5e100_a1* self, Stream* text /* src: GUESS (medium) */, unsigned int version /* src: GUESS (medium) */) {
    uint64_t unk10;
    ReadVal(text, unk10);
    self->TimeStamp = unk10;

    uint32_t unk18;
    ReadVal(text, unk18);
    self->FramesPerSecond = unk18;

    uint32_t unk1C;
    ReadVal(text, unk1C);
    self->AdvanceTime = unk1C;

    uint32_t unk24;
    ReadVal(text, unk24);
    self->TimelineTime = unk24;

    uint32_t unk20;
    ReadVal(text, unk20);
    self->ActionTime = unk20;

    if (version < 0x15) {
        uint32_t functionStat;
        ReadVal(text, functionStat);
    }

    uint32_t unk28;
    ReadVal(text, unk28);
    self->InputTime = unk28;

    uint32_t unk2C;
    ReadVal(text, unk2C);
    self->MouseTime = unk2C;

    uint32_t unk30;
    ReadVal(text, unk30);
    self->GetVariableTime = unk30;

    uint32_t unk34;
    ReadVal(text, unk34);
    self->SetVariableTime = unk34;

    uint32_t unk38;
    ReadVal(text, unk38);
    self->InvokeTime = unk38;

    uint32_t unk3C;
    ReadVal(text, unk3C);
    self->DisplayTime = unk3C;

    uint32_t unk40;
    ReadVal(text, unk40);
    self->TesselationTime = unk40;

    uint32_t unk44;
    ReadVal(text, unk44);
    self->GradientGenTime = unk44;

    uint32_t unk48;
    ReadVal(text, unk48);
    self->UserTime = unk48;

    uint32_t unk4C;
    ReadVal(text, unk4C);
    self->LineCount = unk4C;

    uint32_t unk50;
    ReadVal(text, unk50);
    self->MaskCount = unk50;

    uint32_t unk54;
    ReadVal(text, unk54);
    self->FilterCount = unk54;

    if (version >= 0x10) {
        uint32_t unk58;
        ReadVal(text, unk58);
        self->MeshCount = unk58;
    }

    uint32_t unk5C;
    ReadVal(text, unk5C);
    self->TriangleCount = unk5C;

    uint32_t unk60;
    ReadVal(text, unk60);
    self->DrawPrimitiveCount = unk60;

    uint32_t unk64;
    ReadVal(text, unk64);
    self->StrokeCount = unk64;

    uint32_t unk68;
    ReadVal(text, unk68);
    self->GradientFillCount = unk68;

    uint32_t unk6C;
    ReadVal(text, unk6C);
    self->MeshThrashing = unk6C;

    uint32_t unk70;
    ReadVal(text, unk70);
    self->RasterizedGlyphCount = unk70;

    uint32_t unk74;
    ReadVal(text, unk74);
    self->FontTextureCount = unk74;

    uint32_t unk78;
    ReadVal(text, unk78);
    self->NumFontCacheTextureUpdates = unk78;

    if (version >= 0xE) {
        uint32_t unk7C;
        ReadVal(text, unk7C);
        self->FontThrashing = unk7C;

        uint32_t unk80;
        ReadVal(text, unk80);
        self->FontFill = unk80;

        uint32_t unk84;
        ReadVal(text, unk84);
        self->FontFail = unk84;

        if (version >= 0x18) {
            uint32_t unk88;
            ReadVal(text, unk88);
            self->FontMisses = unk88;
        }
    }

    uint32_t unk8C;
    ReadVal(text, unk8C);
    self->FontTotalArea = unk8C;

    uint32_t unk90;
    ReadVal(text, unk90);
    self->FontUsedArea = unk90;

    uint32_t unk94;
    ReadVal(text, unk94);
    self->TotalMemory = unk94;

    uint32_t unk98;
    ReadVal(text, unk98);
    self->ImageMemory = unk98;

    uint32_t unk9C;
    ReadVal(text, unk9C);
    self->MovieDataMemory = unk9C;

    uint32_t unkA0;
    ReadVal(text, unkA0);
    self->MovieViewMemory = unkA0;

    uint32_t unkA4;
    ReadVal(text, unkA4);
    self->MeshCacheMemory = unkA4;

    uint32_t unkA8;
    ReadVal(text, unkA8);
    self->FontCacheMemory = unkA8;

    uint32_t unkAC;
    ReadVal(text, unkAC);
    self->VideoMemory = unkAC;

    uint32_t statCount;
    ReadVal(text, statCount);
    uint64_t newSize1 = statCount;
    __int64* arr1 = &self->SoundMemory;
    uint64_t oldSize1 = self->MovieStats;
    BSTArrayBase_Resize_5fc50(arr1, (__int64)arr1, newSize1);
    if (newSize1 > oldSize1) {
        uint64_t diff = newSize1 - oldSize1;
        if (diff) {
            memset((void*)&((Struct_140e5e100_arr1_el*)(*arr1))[oldSize1], 0, 8 * diff);
        }
    }

    for (uint64_t i = 0; i < self->MovieStats; ++i) {
        int tag = 2;
        void* heap = GMemory_pGlobalHeap;
        void* mem = ((GMemoryHeap*)heap)->vtbl->AllocAutoHeap_E((GMemoryHeap*)heap, (char*)self, 0x78, &tag);
        void* obj = mem ? GFxMovieStats_ctor(mem) : nullptr;
        RefObj** slot = (RefObj**)&((Struct_140e5e100_arr1_el*)(*arr1))[i];
        if (*slot) {
            RefCountImpl_Release(*slot);
        }
        *slot = (RefObj*)obj;
        GFxMovieStats_Read(((Struct_140e5e100_arr1_el*)(*arr1))[i].movieStats, text, version);
    }

    if (version >= 0xF) {
        GFxAmpMovieSourceLineStats_Read(self->functionStats, text, version);
    }
    if (version >= 0x19) {
        GFxAmpMovieFunctionTreeStats_Read(self->DisplayStats, text, version);
    }

    uint32_t swdHandleCount;
    ReadVal(text, swdHandleCount);
    uint64_t newSize2 = swdHandleCount;
    void** arr2 = (void**)&self->DisplayFunctionStats;
    uint64_t cap2 = self->swdHandleCapacity;
    if (newSize2 >= self->SwdHandles) {
        if (newSize2 >= cap2) {
            GArrayDataBase_Reserve_5f480(arr2, arr2, newSize2 + (newSize2 >> 2));
        }
    } else {
        if (newSize2 < (cap2 >> 1)) {
            GArrayDataBase_Reserve_5f480(arr2, arr2, newSize2);
        }
    }
    self->SwdHandles = newSize2;

    for (uint64_t j = 0; j < self->SwdHandles; ++j) {
        uint32_t fileHandleCount;
        ReadVal(text, fileHandleCount);
        *((uint32_t*)(*arr2) + j) = fileHandleCount;
    }

    if (version >= 9) {
        uint32_t functionStat;
        ReadVal(text, functionStat);
        uint64_t newSize3 = functionStat;
        void** arr3 = (void**)&self->fileHandles;
        uint64_t cap3 = self->fileHandleCapacity;
        if (newSize3 >= self->FileHandles) {
            if (newSize3 >= cap3) {
                GArrayDataBase_Reserve_8_eb4f0(arr3, arr3, newSize3 + (newSize3 >> 2));
            }
        } else {
            if (newSize3 < (cap3 >> 1)) {
                GArrayDataBase_Reserve_8_eb4f0(arr3, arr3, newSize3);
            }
        }
        self->FileHandles = newSize3;

        for (uint64_t k = 0; k < self->FileHandles; ++k) {
            uint64_t handleValue;
            ReadVal(text, handleValue);
            *((uint64_t*)(*arr3) + k) = handleValue;
        }
    }

    Node_Load(self->memoryItems, text, version);

    if (version <= 0x12) {
        int tag = 2;
        void* heap = GMemory_pGlobalHeap;
        Struct_140e5e100_mem* mem = (Struct_140e5e100_mem*)((GMemoryHeap*)heap)->vtbl->AllocAutoHeap_E((GMemoryHeap*)heap, (char*)self, 0x48, &tag);
        if (mem) {
            *(void**)mem = vtbl_1418ef390;
            mem->refCount = 1;
            *(void**)mem = vtbl_141a3fa38;
            GStringLH_ctor_fd1b0(&mem->unk10);
            mem->unk18 = 0;
            mem->unk1C = 0;
            mem->unk20 = 0;
            *(uint64_t*)&mem->unk28 = 0;
            mem->unk30 = 0;
            mem->unk38 = 0;
            mem->unk40 = 0;
        } else {
            mem = nullptr;
        }
        Node_Load(mem, text, version);
        if (mem) {
            RefCountImpl_Release((RefObj*)mem);
        }
    }

    if (version >= 3) {
        Node_Load(self->MemoryByStatId, text, version);
    }
    if (version >= 7) {
        Node_Load(self->Images, text, version);
    }

    if (version >= 0x11) {
        uint32_t imageCount;
        ReadVal(text, imageCount);
        uint64_t newSize4 = imageCount;
        char* arr4 = (char*)&self->Fonts;
        uint64_t oldSize4 = self->ImageList;
        BSTArray_Resize_5fcf0(arr4, arr4, newSize4);
        if (newSize4 > oldSize4) {
            uint64_t diff = newSize4 - oldSize4;
            if (diff) {
                memset((void*)&((Struct_140e5e100_arr4_el*)(*(uint64_t*)arr4))[oldSize4], 0, 8 * diff);
            }
        }

        uint32_t idx = 0;
        if (self->ImageList) {
            uint64_t offsetIdx = 0;
            do {
                int tag = 2;
                void* heap = GMemory_pGlobalHeap;
                Struct_140e5e100_mem* mem = (Struct_140e5e100_mem*)((GMemoryHeap*)heap)->vtbl->AllocAutoHeap_E((GMemoryHeap*)heap, (char*)self, 0x48, &tag);
                if (mem) {
                    *(void**)mem = vtbl_1418ef390;
                    mem->refCount = 1;
                    *(void**)mem = vtbl_141a3fab0;
                    mem->unk10 = 0;
                    GStringLH_ctor_fd1b0(&mem->unk18);
                    GStringLH_ctor_fd1b0(&mem->unk20);
                    mem->unk28 = 0;
                    mem->unk2C = 0;
                    mem->unk30 = 0;
                    mem->unk38 = 0;
                    *(uint32_t*)&mem->unk40 = 0;
                } else {
                    mem = nullptr;
                }

                RefObj** slot = (RefObj**)&((Struct_140e5e100_arr4_el*)(*(uint64_t*)arr4))[offsetIdx];
                if (*slot) {
                    RefCountImpl_Release(*slot);
                }
                *slot = (RefObj*)mem;

                Struct_140e5e100_elem* elem = (Struct_140e5e100_elem*)((Struct_140e5e100_arr4_el*)(*(uint64_t*)arr4))[offsetIdx].fontRecord;
                uint32_t fontIndex;
                ReadVal(text, fontIndex);
                elem->fontIndex = fontIndex;

                uint32_t nameLength;
                ReadVal(text, nameLength);
                if (nameLength) {
                    uint64_t cnt = nameLength;
                    do {
                        int8_t nameChar;
                        ReadVal(text, nameChar);
                        GString_AppendChar((unsigned long long*)&elem->name, (unsigned int)(int)nameChar);
                        --cnt;
                    } while (cnt);
                }

                uint32_t fontNameLength;
                ReadVal(text, fontNameLength);
                if (fontNameLength) {
                    uint64_t cnt = fontNameLength;
                    do {
                        int8_t character;
                        ReadVal(text, character);
                        GString_AppendChar((unsigned long long*)&elem->fontName, (unsigned int)(int)character);
                        --cnt;
                    } while (cnt);
                }

                uint32_t glyphCount;
                ReadVal(text, glyphCount);
                elem->glyphCount = glyphCount;

                uint8_t wasEmbedded;
                ReadVal(text, wasEmbedded);
                elem->isEmbedded = (wasEmbedded != 0);

                uint32_t firstStatistic;
                ReadVal(text, firstStatistic);
                elem->firstStatistic = firstStatistic;

                uint32_t secondStatistic;
                ReadVal(text, secondStatistic);
                elem->secondStatistic = secondStatistic;

                uint32_t thirdStatistic;
                ReadVal(text, thirdStatistic);
                elem->thirdStatistic = thirdStatistic;

                uint32_t fourthStatistic;
                ReadVal(text, fourthStatistic);
                elem->fourthStatistic = fourthStatistic;

                uint32_t fifthStatistic;
                ReadVal(text, fifthStatistic);
                elem->fifthStatistic = fifthStatistic;

                offsetIdx = ++idx;
            } while ((uint64_t)idx < self->ImageList);
        }
    }

    if (version < 8) {
        sub_140e5d1d0(self->memFragReport, text, version);
    }
}
