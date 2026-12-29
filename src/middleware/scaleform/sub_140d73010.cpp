// name: GDoubleFormatter::Parse  // src: SCALEFORM_SDK (slot of a matched vtable 0.588; declared void GDoubleFormatter::Parse(GStringDataPtr const &))
// sub_140d73010: Scaleform GFx FloatFormatter/ResouceFormatter::InitString token parser
#include "types/GDoubleFormatter.h"
#include <stdint.h>
#include <stddef.h>
#include <string.h>
#include <ctype.h>

namespace {
// Struct_140d73010_unk08: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140d73010_unk08 {
    unsigned char _pad_0[0x1E0];
    unsigned char unk1E0[0x8];  // 1E0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140d73010_unk08) == 0x1E8, "Struct_140d73010_unk08 layout");
}

namespace {
// Struct_140d73010_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d73010_mgr {
    unsigned char _pad_0[0x20];
    void* unk20;  // 20
};
static_assert(sizeof(Struct_140d73010_mgr) == 0x28, "Struct_140d73010_mgr layout");
}

namespace {
// Struct_140d73010_alloc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d73010_alloc {
    void* unk00;                        // 00
    void* unk08;                        // 08
    unsigned char unk10;                // 10
    unsigned char _pad_11[0x7];
    int unk18;  // 18
    unsigned char _pad_1C[0x4];
    unsigned long long unk20;           // 20
    unsigned long long unk28;           // 28
    unsigned long long unk30;           // 30
    unsigned long long unk38;           // 38
    unsigned long long unk40;           // 40
};
static_assert(sizeof(Struct_140d73010_alloc) == 0x48, "Struct_140d73010_alloc layout");
}

extern "C" void* GStackMemPool_512_8_GMemPoolImmediateFree_Alloc(size_t size, void* heap);  // 140d6fa40
extern "C" void GNumericBase_ReadPrintFormat(void* self, const void* str);  // 140d73eb0
extern "C" char GMsgFormat_ReplaceFormatter(char* self, unsigned long long oldf, unsigned long long newf, unsigned char allocated);  // 140d74140
extern "C" char vtbl_141a2d290[];

namespace {

struct StringDataPtr {
    const char* pStr;
    size_t Size;

    __forceinline size_t FindChar(char c) const {
        for (size_t i = 0; i < Size; ++i) {
            char ch = pStr[i];
            if (!ch)
                break;
            if (ch == c)
                break;
        }
        return 0;
    }
};

__forceinline size_t FindColon(const StringDataPtr& s) {
    size_t i = 0;
    for (; i < s.Size; ++i) {
        char ch = s.pStr[i];
        if (!ch)
            break;
        if (ch == ':')
            break;
    }
    return i;
}

struct InitStruct {
    void* p0;
    StringDataPtr* p1;
    void* p2;
};

}  // namespace

extern "C" void sub_140d73010(GDoubleFormatter* a1, const StringDataPtr* a2) {
    StringDataPtr str = *a2;
    void* v6 = nullptr;
    if (!str.Size)
        return;

    size_t v10 = 0;
    while (str.Size) {
        size_t i = FindColon(str);
        const char* v9 = str.pStr;
        if (!v9 || !i)
            return;

        v10 = i + 1;
        size_t adv = (str.Size < i + 1) ? str.Size : (i + 1);
        str.pStr += adv;
        str.Size -= adv;

        if (isdigit(*v9)) {
            StringDataPtr tok = {v9, i};
            GNumericBase_ReadPrintFormat(&a1->unk20, &tok);
            continue;
        }

        switch (*v9) {
        case ' ':
        case '#':
        case '+':
        case '-':
        case '.': {
            StringDataPtr tok = {v9, i};
            GNumericBase_ReadPrintFormat(&a1->unk20, &tok);
            break;
        }
        case 'f': {
            a1->Type = 0;
            size_t len = FindColon(str);
            StringDataPtr tok = {str.pStr, len};
            GNumericBase_ReadPrintFormat(&a1->unk20, &tok);
            break;
        }
        case 'e':
            a1->unk26 &= ~1u;
        case 'E': {
            a1->Type = 1;
            size_t len = FindColon(str);
            StringDataPtr tok = {str.pStr, len};
            GNumericBase_ReadPrintFormat(&a1->unk20, &tok);
            break;
        }
        case 'g':
            a1->unk26 &= ~1u;
        case 'G': {
            a1->Type = 2;
            size_t len = FindColon(str);
            StringDataPtr tok = {str.pStr, len};
            GNumericBase_ReadPrintFormat(&a1->unk20, &tok);
            break;
        }
        case 's':
            if (v9[1] == 'w') {
                Struct_140d73010_alloc* alloc = (Struct_140d73010_alloc*)GStackMemPool_512_8_GMemPoolImmediateFree_Alloc(0x48, ((Struct_140d73010_unk08*)a1->pParentFmt)->unk1E0);
                if (alloc) {
                    double d = a1->Value;
                    double adj = (d > 0.0) ? (d + 0.5) : (d - 0.5);
                    alloc->unk08 = a1->pParentFmt;
                    alloc->unk00 = vtbl_141a2d290;
                    alloc->unk10 = 0;
                    alloc->unk18 = adj;
                    alloc->unk20 = 0;
                    alloc->unk28 = 0;
                    alloc->unk30 = 0;
                    alloc->unk38 = 0;
                    alloc->unk40 = 0;
                    v6 = alloc;
                } else {
                    v6 = nullptr;
                }
                str.pStr += str.Size;
                str.Size = 0;
            } else if (strncmp(v9, "sep", 3) == 0) {
                size_t len = FindColon(str);
                if (!str.Size)
                    goto done;
                if (len) {
                    a1->unk25 ^= (*str.pStr ^ a1->unk25) & 0x7F;
                }
            }
            break;
        default: {
            Struct_140d73010_mgr* mgr = (Struct_140d73010_mgr*)a1->pParentFmt;
            void* fac = mgr->unk20;
            if (fac) {
                char dummy;
                InitStruct init = {(char*)mgr, &str, &dummy};
                v6 = (*(void* (**)(void*, InitStruct*))(*(char**)fac + 8))(fac, &init);
            }
            break;
        }
        }
    }

done:
    if (v6) {
        size_t total = a2->Size;
        size_t off = (total < v10) ? total : v10;
        StringDataPtr rem = {a2->pStr + off, total - off};
        if (rem.Size != 0) {
            (*(void (**)(void*, StringDataPtr*))(*(char**)v6 + 0x10))(v6, &rem);
        }
        GMsgFormat_ReplaceFormatter((char*)a1->pParentFmt, (unsigned long long)a1, (unsigned long long)v6, 1);
    }
}
