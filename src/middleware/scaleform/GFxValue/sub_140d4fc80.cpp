// name: GFxMovieRoot::ReleaseLevelMovie  // src: GUESS (confidence: medium) (takes the movie of a level out, or all for level 0, and clears what pointed at them)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d4fc80: drain-all (a2==0) or find-by-key-and-remove (a2!=0) of a 16-byte entry array at a1+0x40, count at a1+0x48
#include "types/GFxMovieRoot.h"

namespace {
// Struct_140d4fc80_movieLevels_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4fc80_movieLevels_h {
    unsigned char _pad_0[0x10];
    unsigned char entries[0x8];  // 10  src: GUESS (low)
};
}

namespace {
// Struct_140d4fc80_movieLevels_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140d4fc80_movieLevels_el {
    unsigned char level[0x8];           // 00  src: GUESS (medium)
    char* movie;                        // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d4fc80_movieLevels_el_b: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d4fc80_movieLevels_el_b {
    unsigned char entries[0x10];  // 00  src: GUESS (low)
};
}

namespace {
// Struct_140d4fc80_arr_el: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_140d4fc80_arr_el {
    unsigned int level;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    char* movie;  // 08  src: GUESS (medium)
};
}

namespace {
// Struct_140d4fc80_v16: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d4fc80_v16 {
    unsigned char _pad_0[0x8];
    unsigned int refCount;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d4fc80_v16) == 0xC, "Struct_140d4fc80_v16 layout");
}

namespace {
// Struct_140d4fc80_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d4fc80_a1 {
    unsigned char _pad_0[0x40];
    void* unk40;                        // 40
    unsigned long long unk48;           // 48
    unsigned char _pad_50[0x8];
    unsigned long long unk58;  // 58
    unsigned char _pad_60[0x12C];
    unsigned int unk18C;  // 18C
    unsigned char _pad_190[0x2350];
    unsigned long long unk24E0;  // 24E0
    unsigned char _pad_24E8[0xF8];
    unsigned int unk25E0;  // 25E0
    unsigned char _pad_25E4[0x4];
};
static_assert(sizeof(Struct_140d4fc80_a1) == 0x25E8, "Struct_140d4fc80_a1 layout");
}
extern "C" __int64 GFxMovieRoot_DoActions(char* movieRoot);  // 140d46b60
extern "C" void* GArrayBase_GArrayData_RemoveAt_4fe80(long long* self, long long index);  // 140d4fe80
extern "C" __int64 GFxMovieRoot_ShutdownTimers(char* self);  // 140d537c0
extern "C" void sub_140d5f4b0(char* a);
extern "C" void GArrayDataBase_GFxMovieRoot_LevelInfo_Resize(char* self, unsigned long long n);  // 140d50df0
extern "C" void GRefCountNTSImpl_Release(char* a);  // 140cf3270
extern "C" void* crt_memmove(void* d, const void* s, unsigned long long n);  // 1415a97f2

// locals: src: GUESS (confidence: high) (named from their use)
extern "C" char sub_140d4fc80(GFxMovieRoot* self, unsigned int level /* src: GUESS (medium) */) {
    unsigned int index = 0;
    if (level == 0) {
        self->CurrentDragState.pCharacter = nullptr;
        GFxMovieRoot_ShutdownTimers((char*)self);
        for (unsigned long long i = self->MovieLevels_Size; i;
             i = self->MovieLevels_Size) {
            char* levelMovie = *(char**)((char*)self->MovieLevels + 0x10 * i - 8);
            (*(void (**)(void*))(*(char**)levelMovie + 0x110))(levelMovie);
            GFxMovieRoot_DoActions((char*)self);
            sub_140d5f4b0(levelMovie);
            unsigned long long unk48 = self->MovieLevels_Size;
            unsigned long long lastIndex = unk48 - 1;
            if (unk48 == 1) {
                GArrayDataBase_GFxMovieRoot_LevelInfo_Resize((char*)&self->MovieLevels, 0);
            } else {
                char* movieLevels = (char*)self->MovieLevels;
                char* lastLevel = ((Struct_140d4fc80_movieLevels_el*)movieLevels)[lastIndex].movie;
                if (lastLevel) {
                    GRefCountNTSImpl_Release(lastLevel);
                    unk48 = self->MovieLevels_Size;
                    movieLevels = (char*)self->MovieLevels;
                }
                crt_memmove((char*)&((Struct_140d4fc80_movieLevels_el*)movieLevels)[lastIndex], (char*)&((Struct_140d4fc80_movieLevels_el_b*)((Struct_140d4fc80_movieLevels_h*)movieLevels)->entries)[lastIndex], 0x10 * (unk48 - lastIndex) - 0x10);
                --self->MovieLevels_Size;
            }
        }
        self->pLevel0Movie = 0;
        *(unsigned int*)&self->FrameTime = 0x3daaaaab;
        self->Flags |= 0x100u;
        return 1;
    }
    unsigned long long n = self->MovieLevels_Size;
    if (n == 0)
        return 0;
    char* arr = (char*)self->MovieLevels;
    while (((Struct_140d4fc80_arr_el*)arr)[(unsigned long long)index].level != level) {
        index++;
        if ((unsigned long long)index >= n)
            return 0;
    }
    Struct_140d4fc80_v16* targetLevel = (Struct_140d4fc80_v16*)((Struct_140d4fc80_arr_el*)arr)[(unsigned long long)index].movie;
    if (targetLevel) {
        ++targetLevel->refCount;
        targetLevel = (Struct_140d4fc80_v16*)((Struct_140d4fc80_arr_el*)arr)[(unsigned long long)index].movie;
    }
    (*(void (**)(void*))(*(char**)targetLevel + 0x110))(targetLevel);
    GFxMovieRoot_DoActions((char*)self);
    sub_140d5f4b0((char*)targetLevel);
    GArrayBase_GArrayData_RemoveAt_4fe80((long long*)&self->MovieLevels, index);
    self->Flags |= 0x100u;
    GRefCountNTSImpl_Release((char*)targetLevel);
    return 1;
}
