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
    unsigned char memoryPool[0x8];  // 1E0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d73010_unk08) == 0x1E8, "Struct_140d73010_unk08 layout");
}

namespace {
// Struct_140d73010_mgr: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d73010_mgr {
    unsigned char _pad_0[0x20];
    void* fac;  // 20  src: GUESS (low)
};
static_assert(sizeof(Struct_140d73010_mgr) == 0x28, "Struct_140d73010_mgr layout");
}

namespace {
// Struct_140d73010_alloc: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d73010_alloc {
    void* vtbl;                        // 00  src: GUESS (medium)
    void* pParentFmt;                        // 08  src: GUESS (medium)
    unsigned char isConverted;                // 10  src: GUESS (medium)
    unsigned char _pad_11[0x7];
    int adj;  // 18  src: GUESS (low)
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

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140d73010(GDoubleFormatter* doubleFmt /* src: GUESS (medium) */, const StringDataPtr* formatSpec /* src: GUESS (medium) */) {
    StringDataPtr str = *formatSpec;
    void* replacement = nullptr;
    if (!str.Size)
        return;

    size_t consumed = 0;
    while (str.Size) {
        size_t i = FindColon(str);
        const char* tokenPtr = str.pStr;
        if (!tokenPtr || !i)
            return;

        consumed = i + 1;
        size_t adv = (str.Size < i + 1) ? str.Size : (i + 1);
        str.pStr += adv;
        str.Size -= adv;

        if (isdigit(*tokenPtr)) {
            StringDataPtr tok = {tokenPtr, i};
            GNumericBase_ReadPrintFormat(&doubleFmt->precisionAndWidth, &tok);
            continue;
        }

        switch (*tokenPtr) {
        case ' ':
        case '#':
        case '+':
        case '-':
        case '.': {
            StringDataPtr tok = {tokenPtr, i};
            GNumericBase_ReadPrintFormat(&doubleFmt->precisionAndWidth, &tok);
            break;
        }
        case 'f': {
            doubleFmt->Type = 0;
            size_t len = FindColon(str);
            StringDataPtr tok = {str.pStr, len};
            GNumericBase_ReadPrintFormat(&doubleFmt->precisionAndWidth, &tok);
            break;
        }
        case 'e':
            doubleFmt->formatFlags &= ~1u;
        case 'E': {
            doubleFmt->Type = 1;
            size_t len = FindColon(str);
            StringDataPtr tok = {str.pStr, len};
            GNumericBase_ReadPrintFormat(&doubleFmt->precisionAndWidth, &tok);
            break;
        }
        case 'g':
            doubleFmt->formatFlags &= ~1u;
        case 'G': {
            doubleFmt->Type = 2;
            size_t len = FindColon(str);
            StringDataPtr tok = {str.pStr, len};
            GNumericBase_ReadPrintFormat(&doubleFmt->precisionAndWidth, &tok);
            break;
        }
        case 's':
            if (tokenPtr[1] == 'w') {
                Struct_140d73010_alloc* alloc = (Struct_140d73010_alloc*)GStackMemPool_512_8_GMemPoolImmediateFree_Alloc(0x48, ((Struct_140d73010_unk08*)doubleFmt->pParentFmt)->memoryPool);
                if (alloc) {
                    double d = doubleFmt->Value;
                    double adj = (d > 0.0) ? (d + 0.5) : (d - 0.5);
                    alloc->pParentFmt = doubleFmt->pParentFmt;
                    alloc->vtbl = vtbl_141a2d290;
                    alloc->isConverted = 0;
                    alloc->adj = adj;
                    alloc->unk20 = 0;
                    alloc->unk28 = 0;
                    alloc->unk30 = 0;
                    alloc->unk38 = 0;
                    alloc->unk40 = 0;
                    replacement = alloc;
                } else {
                    replacement = nullptr;
                }
                str.pStr += str.Size;
                str.Size = 0;
            } else if (strncmp(tokenPtr, "sep", 3) == 0) {
                size_t len = FindColon(str);
                if (!str.Size)
                    goto done;
                if (len) {
                    doubleFmt->separatorAndPlusSign ^= (*str.pStr ^ doubleFmt->separatorAndPlusSign) & 0x7F;
                }
            }
            break;
        default: {
            Struct_140d73010_mgr* mgr = (Struct_140d73010_mgr*)doubleFmt->pParentFmt;
            void* fac = mgr->fac;
            if (fac) {
                char dummy;
                InitStruct init = {(char*)mgr, &str, &dummy};
                replacement = (*(void* (**)(void*, InitStruct*))(*(char**)fac + 8))(fac, &init);
            }
            break;
        }
        }
    }

done:
    if (replacement) {
        size_t total = formatSpec->Size;
        size_t off = (total < consumed) ? total : consumed;
        StringDataPtr rem = {formatSpec->pStr + off, total - off};
        if (rem.Size != 0) {
            (*(void (**)(void*, StringDataPtr*))(*(char**)replacement + 0x10))(replacement, &rem);
        }
        GMsgFormat_ReplaceFormatter((char*)doubleFmt->pParentFmt, (unsigned long long)doubleFmt, (unsigned long long)replacement, 1);
    }
}
