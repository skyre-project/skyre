// name: GFxASCharacter::GetAbsolutePath  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.357, 3 matched callees agree; declared void GFxASCharacter::GetAbsolutePath(GString *)const)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d33400: recursive level-name builder; walks a1's parent chain, appends delimiters/names to a2 stream.
#include "types/GString.h"
#include "types/GFxSprite.h"
#include <windows.h>
#include <stdint.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d33400_self: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d33400_self {
    unsigned char _pad_0[0xF0];
    long long emptyHandle;  // F0  src: GUESS (low)
};
}

namespace {
// Struct_140d33400_v15: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d33400_v15 {
    unsigned char _pad_0[0x9];
    char argIndex;  // 09  src: GUESS (low)
    unsigned char _pad_A[0x1D6];
    unsigned long long heap;  // 1E0  src: GUESS (medium)
    unsigned char _pad_1E8[0x200];
    unsigned long long poolCursor;          // 3E8  src: GUESS (medium)
    unsigned long long poolBytesLeft;          // 3F0  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d33400_v15) == 0x3F8, "Struct_140d33400_v15 layout");
}

namespace {
// Struct_140d33400_v5: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d33400_v5 {
    unsigned char _pad_0[0x10];
    void* nameNode;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140d33400_v5) == 0x18, "Struct_140d33400_v5 layout");
}

extern "C" char DAT_1417f5da0[];
extern "C" char DAT_141a2a410[];
extern "C" long long DAT_143275ae0;

extern "C" long long sub_140d33400(GFxSprite* self, GString* ppath);
extern "C" void GString_AppendString_fdd30(unsigned long long* self, const char* s, long long n);  // 140cfdd30
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280
extern "C" long long GFxASCharacter_CreateCharacterHandle(long long* p);  // 140d31c90
extern "C" void GMsgFormat_dtor(char* self);  // 140d70780
extern "C" void GMsgFormat_AddFormatter(char* self, char* obj, unsigned char flag);  // 140d70d40
extern "C" void GMsgFormat_Parse(char* p, const char* s);  // 140d73800
extern "C" void crt_security_check_cookie(unsigned long long cookie);  // 1415a89e0
extern "C" void GMsgFormat_ctor(char* self, int* p);  // 140d70350
extern "C" unsigned char GMsgFormat_NextFormatter(char* self);  // 140d72dd0
extern "C" void GMsgFormat_FinishFormatD(char* self);  // 140d71e70
extern "C" long long GLongFormatter_GLongFormatter_Int(char* obj, char* ctx, unsigned int v);  // 140d6fd70

namespace {
struct Frame {
    char pad0[0x20];
    int v13;
    int pad1;
    long long v14;
    char pad2[0x10];
    char v15[0x3f8];
};
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" long long sub_140d33400(GFxSprite* self, GString* ppath) {
    GFxSprite* parent = self->pParent;
    if (parent) {
        sub_140d33400(parent, ppath);
        GString_AppendString_fdd30((unsigned long long*)ppath, str_Dot, -1);
        Struct_140d33400_v5* characterHandle = (Struct_140d33400_v5*)*(long long*)&self->pNameHandle;
        if (!characterHandle) {
            characterHandle = (Struct_140d33400_v5*)GFxASCharacter_CreateCharacterHandle((long long*)self);
            if (!characterHandle)
                characterHandle = (Struct_140d33400_v5*)((Struct_140d33400_self*)(((long long (*)(long long))self->vtbl->vf1B)((long long)self)))->emptyHandle;
        }
        GString_AppendString_fdd30((unsigned long long*)ppath, *(const char**)characterHandle->nameNode, -1);
        return 0;
    }
    if ((*(unsigned int (**)(long long))((long long)self->unk98 + 0x10))((long long)&self->unk98) == 2) {
        unsigned int level = self->Level;
        Frame f;
        f.v13 = 0;
        f.v14 = (long long)ppath;
        GMsgFormat_ctor(f.v15, &f.v13);
        GMsgFormat_Parse(f.v15, "_level{0}");
        while (GMsgFormat_NextFormatter(f.v15)) {
            unsigned long long& unk1E0 = ((Struct_140d33400_v15*)f.v15)->heap;
            unsigned long long& unk3E8 = ((Struct_140d33400_v15*)f.v15)->poolCursor;
            unsigned long long& unk3F0 = ((Struct_140d33400_v15*)f.v15)->poolBytesLeft;
            long long fmtStorage;
            if (unk3F0 < 0x60) {
                long long heap = unk1E0;
                if (!unk1E0)
                    heap = GMemory_pGlobalHeap;
                fmtStorage = (*(long long (**)(long long, long long, long long))(*(long long*)heap + 0x48))(heap, 0x60, 8);
            } else {
                fmtStorage = unk3E8;
                unk3E8 = ((unk3E8 + 0x5F) & 0xFFFFFFFFFFFFFFF8ULL) + 8;
                unsigned long long usedBytes = unk3E8 - (unsigned long long)&unk1E0 - 8;
                if (usedBytes >= 0x200)
                    unk3F0 = 0;
                else
                    unk3F0 = 0x200 - usedBytes;
            }
            long long formatter;
            if (fmtStorage)
                formatter = GLongFormatter_GLongFormatter_Int((char*)fmtStorage, f.v15, level);
            else
                formatter = 0;
            GMsgFormat_AddFormatter(f.v15, (char*)formatter, 1);
        }
        ((Struct_140d33400_v15*)f.v15)->argIndex += 1;
        GMsgFormat_FinishFormatD(f.v15);
        GMsgFormat_dtor(f.v15);
        return 0;
    }
    GString_Clear((unsigned long long*)ppath);
    return 0;
}
