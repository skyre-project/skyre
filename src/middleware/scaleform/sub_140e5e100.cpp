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
    void* unk00;  // 00
};
}

namespace {
// Struct_140e5e100_arr4_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140e5e100_arr4_el {
    char* unk00;  // 00
};
}

namespace {
// Struct_140e5e100_mem: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e5e100_mem {
    unsigned char _pad_0[0x8];
    unsigned int unk08;  // 08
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
    unsigned char unk18[0x8];           // 18  src: SHAPE (embedded object: address only)
    unsigned char unk20[0x8];           // 20  src: SHAPE (embedded object: address only)
    unsigned int glyphCount;                 // 28  src: GUESS (low)
    unsigned char unk2C;                // 2C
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
    long long unkB0;                    // B0
    unsigned long long unkB8;           // B8
    unsigned char _pad_C0[0x8];
    void* unkC8;                        // C8
    void* unkD0;                        // D0
    unsigned char unkD8[0x8];           // D8  src: SHAPE (embedded object: address only)
    unsigned long long unkE0;           // E0
    unsigned long long unkE8;           // E8
    unsigned char unkF0[0x8];           // F0  src: SHAPE (embedded object: address only)
    unsigned long long unkF8;           // F8
    unsigned long long unk100;          // 100
    void* unk108;                       // 108
    void* unk110;                       // 110
    void* unk118;                       // 118
    unsigned char unk120[0x8];          // 120  src: SHAPE (embedded object: address only)
    unsigned long long unk128;          // 128
    unsigned char _pad_130[0x8];
    void* unk138;  // 138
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
    self->unk10 = unk10;

    uint32_t unk18;
    ReadVal(text, unk18);
    self->unk18 = unk18;

    uint32_t unk1C;
    ReadVal(text, unk1C);
    self->unk1C = unk1C;

    uint32_t unk24;
    ReadVal(text, unk24);
    self->unk24 = unk24;

    uint32_t unk20;
    ReadVal(text, unk20);
    self->unk20 = unk20;

    if (version < 0x15) {
        uint32_t functionStat;
        ReadVal(text, functionStat);
    }

    uint32_t unk28;
    ReadVal(text, unk28);
    self->unk28 = unk28;

    uint32_t unk2C;
    ReadVal(text, unk2C);
    self->unk2C = unk2C;

    uint32_t unk30;
    ReadVal(text, unk30);
    self->unk30 = unk30;

    uint32_t unk34;
    ReadVal(text, unk34);
    self->unk34 = unk34;

    uint32_t unk38;
    ReadVal(text, unk38);
    self->unk38 = unk38;

    uint32_t unk3C;
    ReadVal(text, unk3C);
    self->unk3C = unk3C;

    uint32_t unk40;
    ReadVal(text, unk40);
    self->unk40 = unk40;

    uint32_t unk44;
    ReadVal(text, unk44);
    self->unk44 = unk44;

    uint32_t unk48;
    ReadVal(text, unk48);
    self->unk48 = unk48;

    uint32_t unk4C;
    ReadVal(text, unk4C);
    self->unk4C = unk4C;

    uint32_t unk50;
    ReadVal(text, unk50);
    self->unk50 = unk50;

    uint32_t unk54;
    ReadVal(text, unk54);
    self->unk54 = unk54;

    if (version >= 0x10) {
        uint32_t unk58;
        ReadVal(text, unk58);
        self->unk58 = unk58;
    }

    uint32_t unk5C;
    ReadVal(text, unk5C);
    self->unk5C = unk5C;

    uint32_t unk60;
    ReadVal(text, unk60);
    self->unk60 = unk60;

    uint32_t unk64;
    ReadVal(text, unk64);
    self->unk64 = unk64;

    uint32_t unk68;
    ReadVal(text, unk68);
    self->unk68 = unk68;

    uint32_t unk6C;
    ReadVal(text, unk6C);
    self->unk6C = unk6C;

    uint32_t unk70;
    ReadVal(text, unk70);
    self->unk70 = unk70;

    uint32_t unk74;
    ReadVal(text, unk74);
    self->unk74 = unk74;

    uint32_t unk78;
    ReadVal(text, unk78);
    self->unk78 = unk78;

    if (version >= 0xE) {
        uint32_t unk7C;
        ReadVal(text, unk7C);
        self->unk7C = unk7C;

        uint32_t unk80;
        ReadVal(text, unk80);
        self->unk80 = unk80;

        uint32_t unk84;
        ReadVal(text, unk84);
        self->unk84 = unk84;

        if (version >= 0x18) {
            uint32_t unk88;
            ReadVal(text, unk88);
            self->unk88 = unk88;
        }
    }

    uint32_t unk8C;
    ReadVal(text, unk8C);
    self->unk8C = unk8C;

    uint32_t unk90;
    ReadVal(text, unk90);
    self->unk90 = unk90;

    uint32_t unk94;
    ReadVal(text, unk94);
    self->unk94 = unk94;

    uint32_t unk98;
    ReadVal(text, unk98);
    self->unk98 = unk98;

    uint32_t unk9C;
    ReadVal(text, unk9C);
    self->unk9C = unk9C;

    uint32_t unkA0;
    ReadVal(text, unkA0);
    self->unkA0 = unkA0;

    uint32_t unkA4;
    ReadVal(text, unkA4);
    self->unkA4 = unkA4;

    uint32_t unkA8;
    ReadVal(text, unkA8);
    self->unkA8 = unkA8;

    uint32_t unkAC;
    ReadVal(text, unkAC);
    self->unkAC = unkAC;

    uint32_t statCount;
    ReadVal(text, statCount);
    uint64_t newSize1 = statCount;
    __int64* arr1 = &self->unkB0;
    uint64_t oldSize1 = self->unkB8;
    BSTArrayBase_Resize_5fc50(arr1, (__int64)arr1, newSize1);
    if (newSize1 > oldSize1) {
        uint64_t diff = newSize1 - oldSize1;
        if (diff) {
            memset((void*)&((Struct_140e5e100_arr1_el*)(*arr1))[oldSize1], 0, 8 * diff);
        }
    }

    for (uint64_t i = 0; i < self->unkB8; ++i) {
        int tag = 2;
        void* heap = GMemory_pGlobalHeap;
        void* mem = ((GMemoryHeap*)heap)->vtbl->AllocAutoHeap_E((GMemoryHeap*)heap, (char*)self, 0x78, &tag);
        void* obj = mem ? GFxMovieStats_ctor(mem) : nullptr;
        RefObj** slot = (RefObj**)&((Struct_140e5e100_arr1_el*)(*arr1))[i];
        if (*slot) {
            RefCountImpl_Release(*slot);
        }
        *slot = (RefObj*)obj;
        GFxMovieStats_Read(((Struct_140e5e100_arr1_el*)(*arr1))[i].unk00, text, version);
    }

    if (version >= 0xF) {
        GFxAmpMovieSourceLineStats_Read(self->unkC8, text, version);
    }
    if (version >= 0x19) {
        GFxAmpMovieFunctionTreeStats_Read(self->unkD0, text, version);
    }

    uint32_t swdHandleCount;
    ReadVal(text, swdHandleCount);
    uint64_t newSize2 = swdHandleCount;
    void** arr2 = (void**)&self->unkD8;
    uint64_t cap2 = self->unkE8;
    if (newSize2 >= self->unkE0) {
        if (newSize2 >= cap2) {
            GArrayDataBase_Reserve_5f480(arr2, arr2, newSize2 + (newSize2 >> 2));
        }
    } else {
        if (newSize2 < (cap2 >> 1)) {
            GArrayDataBase_Reserve_5f480(arr2, arr2, newSize2);
        }
    }
    self->unkE0 = newSize2;

    for (uint64_t j = 0; j < self->unkE0; ++j) {
        uint32_t fileHandleCount;
        ReadVal(text, fileHandleCount);
        *((uint32_t*)(*arr2) + j) = fileHandleCount;
    }

    if (version >= 9) {
        uint32_t functionStat;
        ReadVal(text, functionStat);
        uint64_t newSize3 = functionStat;
        void** arr3 = (void**)&self->unkF0;
        uint64_t cap3 = self->unk100;
        if (newSize3 >= self->unkF8) {
            if (newSize3 >= cap3) {
                GArrayDataBase_Reserve_8_eb4f0(arr3, arr3, newSize3 + (newSize3 >> 2));
            }
        } else {
            if (newSize3 < (cap3 >> 1)) {
                GArrayDataBase_Reserve_8_eb4f0(arr3, arr3, newSize3);
            }
        }
        self->unkF8 = newSize3;

        for (uint64_t k = 0; k < self->unkF8; ++k) {
            uint64_t handleValue;
            ReadVal(text, handleValue);
            *((uint64_t*)(*arr3) + k) = handleValue;
        }
    }

    Node_Load(self->unk108, text, version);

    if (version <= 0x12) {
        int tag = 2;
        void* heap = GMemory_pGlobalHeap;
        Struct_140e5e100_mem* mem = (Struct_140e5e100_mem*)((GMemoryHeap*)heap)->vtbl->AllocAutoHeap_E((GMemoryHeap*)heap, (char*)self, 0x48, &tag);
        if (mem) {
            *(void**)mem = vtbl_1418ef390;
            mem->unk08 = 1;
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
        Node_Load(self->unk110, text, version);
    }
    if (version >= 7) {
        Node_Load(self->unk118, text, version);
    }

    if (version >= 0x11) {
        uint32_t imageCount;
        ReadVal(text, imageCount);
        uint64_t newSize4 = imageCount;
        char* arr4 = (char*)&self->unk120;
        uint64_t oldSize4 = self->unk128;
        BSTArray_Resize_5fcf0(arr4, arr4, newSize4);
        if (newSize4 > oldSize4) {
            uint64_t diff = newSize4 - oldSize4;
            if (diff) {
                memset((void*)&((Struct_140e5e100_arr4_el*)(*(uint64_t*)arr4))[oldSize4], 0, 8 * diff);
            }
        }

        uint32_t idx = 0;
        if (self->unk128) {
            uint64_t offsetIdx = 0;
            do {
                int tag = 2;
                void* heap = GMemory_pGlobalHeap;
                Struct_140e5e100_mem* mem = (Struct_140e5e100_mem*)((GMemoryHeap*)heap)->vtbl->AllocAutoHeap_E((GMemoryHeap*)heap, (char*)self, 0x48, &tag);
                if (mem) {
                    *(void**)mem = vtbl_1418ef390;
                    mem->unk08 = 1;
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

                Struct_140e5e100_elem* elem = (Struct_140e5e100_elem*)((Struct_140e5e100_arr4_el*)(*(uint64_t*)arr4))[offsetIdx].unk00;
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
                        GString_AppendChar((unsigned long long*)&elem->unk18, (unsigned int)(int)nameChar);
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
                        GString_AppendChar((unsigned long long*)&elem->unk20, (unsigned int)(int)character);
                        --cnt;
                    } while (cnt);
                }

                uint32_t glyphCount;
                ReadVal(text, glyphCount);
                elem->glyphCount = glyphCount;

                uint8_t wasEmbedded;
                ReadVal(text, wasEmbedded);
                elem->unk2C = (wasEmbedded != 0);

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
            } while ((uint64_t)idx < self->unk128);
        }
    }

    if (version < 8) {
        sub_140e5d1d0(self->unk138, text, version);
    }
}
