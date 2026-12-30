// name: GFx_ReadLoadVariables  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.614, 2 matched callees agree; declared bool GFx_ReadLoadVariables(GFile *,GString *,int *))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140d47e20: reads a UTF-16/UTF-8 text blob via the global allocator, decodes BOM variants, and stores the parsed result and status.
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140d47e20_object_h: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140d47e20_object_h {
    unsigned char _pad_0[0x2];
    unsigned char chars[0x8];  // 02  src: GUESS (medium)
};
}

namespace {
// Struct_140d47e20_ref: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140d47e20_ref {
    unsigned long long length;           // 00  src: GUESS (medium)
    int refCount;                          // 08  src: GUESS (medium)
    unsigned char chars[0x4];           // 0C  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140d47e20_ref) == 0x10, "Struct_140d47e20_ref layout");
}

namespace {
// Struct_140d47e20_v7: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140d47e20_v7 {
    unsigned short byteOrderMark;               // 00  src: GUESS (medium)
    char wideChars;                         // 02  src: GUESS (low)
    unsigned char utfText[0x5];           // 03  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_140d47e20_v7) == 0x8, "Struct_140d47e20_v7 layout");
}

extern "C" void GString_ctor_fc9d0(unsigned long long* self);  // 140cfc9d0
extern "C" void GString_AppendString_fdd30(unsigned long long* self, const char* s, long long n);  // 140cfdd30
extern "C" void GString_AppendString_fde30(unsigned long long* self, const char* s, long long n);  // 140cfde30
extern "C" void GASGlobalContext_Unescape(void* p, unsigned long long n, long long a);  // 140d2efd0
extern "C" GMemoryHeap* DAT_143275ae0;

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char sub_140d47e20(void* stream /* src: GUESS (medium) */, long long punescapedStr /* src: GUESS (medium) */, int* fileLength /* src: GUESS (low) */) {
    int dataLength = (*(int (**)(void*))(*(char**)stream + 0x30))(stream);
    *fileLength = dataLength;
    if (dataLength) {
        unsigned long long textBuffer;
        GString_ctor_fc9d0(&textBuffer);
        Struct_140d47e20_v7* object = (Struct_140d47e20_v7*)((void* (*)(void*, int, int))GMemory_pGlobalHeap->vtbl->Alloc_A)(GMemory_pGlobalHeap, *fileLength, 0);
        (*(void (**)(void*, void*, unsigned int))(*(char**)stream + 0x50))(stream, object, *fileLength);
        unsigned short w = object->byteOrderMark;
        int bytesRead = *fileLength;
        if (w == 0xFEFF) {
            GString_AppendString_fde30(&textBuffer, &object->wideChars, bytesRead / 2 - 1);
        } else if (w == 0xFFFE) {
            int charCount = bytesRead / 2 - 1;
            if (charCount > 0) {
                for (long long i = 0; i < charCount; ++i) {
                    unsigned short* p = &((unsigned short*)((Struct_140d47e20_object_h*)object)->chars)[i];
                    *p = _rotl16(*p, 8);
                }
            }
            GString_AppendString_fde30(&textBuffer, &object->wideChars, charCount);
        } else {
            if (bytesRead > 2 && w == 0xBBEF && (unsigned char)object->wideChars == 0xBF) {
                GString_AppendString_fdd30(&textBuffer, (char*)&object->utfText, bytesRead - 3);
            } else {
                GString_AppendString_fdd30(&textBuffer, (char*)object, bytesRead);
            }
        }
        Struct_140d47e20_ref* ref = (Struct_140d47e20_ref*)(textBuffer & 0xFFFFFFFFFFFFFFFCULL);
        GASGlobalContext_Unescape(&ref->chars, ref->length & 0x7FFFFFFFFFFFFFFFULL, punescapedStr);
        GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, object);
        if (_InterlockedExchangeAdd((volatile long*)&ref->refCount, -1) == 1) {
            GMemory_pGlobalHeap->vtbl->Free(GMemory_pGlobalHeap, ref);
        }
        return 1;
    }
    return 0;
}
