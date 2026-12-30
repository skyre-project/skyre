// name: GASStringProto::StringSplit_Impl  // src: GUESS (confidence: medium) (splits a text at a separator, up to a number of parts, into a new array)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140db3d00 -- ActionScript String.prototype.split core: a1 = out (receives the new Array object created with
// sub_140d2c5e0), a2 = env, a3 = &string-node (node->+0 = UTF-8 text), a4 = separator text (NULL: whole string as the
// single element; "": split into characters), a5 = limit (negative -> 0).  Each piece is interned (sub_140d0a130, or the
// env's empty-string node for zero-length pieces), wrapped in a type-5 Value and pushed with sub_140d6cd40.  Returns a1.
#include "types/GString__DataDesc.h"
#include "types/GASGlobalContext.h"
#include "types/GASEnvironment.h"
#include "types/GASObject.h"
#include "types/Struct_140d67b60.h"
#include "types/Struct_140d18dc0.h"
#include "types/GMemoryHeap.h"
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_PushStr_a1: the fields this code uses; src: SHAPE (3 accesses, class not known)
struct Struct_PushStr_a1 {
    unsigned char _pad_0[0x10];
    int unk10;  // 10
};
}

namespace {
// Struct_MakeStr_root: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_MakeStr_root {
    unsigned char _pad_0[0x10];
    char* unk10;  // 10
    unsigned char _pad_18[0x4E0];
    long long unk4F8;  // 4F8
};
}

namespace {
// Struct_140db3d00_root0: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140db3d00_root0 {
    unsigned char _pad_0[0x20];
    unsigned char arrayName[0x8];  // 20  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140db3d00_root0) == 0x28, "Struct_140db3d00_root0 layout");
}

namespace {
// Struct_140db3d00_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140db3d00_node {
    void* chars;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (medium)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140db3d00_node) == 0x18, "Struct_140db3d00_node layout");
}

extern "C" GASObject* GASEnvironment_OperatorNew_2c5e0(void* ctx, char* prov, void* key, unsigned argumentCount, unsigned firstArgument);  // 140d2c5e0
extern "C" long long GASArrayObject_PushBack_6cd40(char* self, char* value);  // 140d6cd40
extern "C" void GASValue_dtor(char* a);  // 140d0be30
extern "C" void GString_ctor_fc9d0(void* s);  // 140cfc9d0
extern "C" unsigned int Scaleform_UTF8Util_DecodeNextChar_Advance0(char** p);  // 140d048a0
extern "C" void GString_Clear(unsigned long long* s);  // 140cfe280
extern "C" unsigned long long GString_AppendChar(unsigned long long* self, unsigned int character);  // 140cfdb70
extern "C" void** GASStringManager_CreateStringNode_0a130(long long self, char* str, unsigned long long len);  // 140d0a130
extern "C" void GASStringNode_ReleaseNode(void* o);  // 140d0a7e0
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
// 0x20-byte stack Value: type byte at +0, pointer at +8 (only these are written, as in retail).
struct StrVal {
    unsigned char type;
    char pad[7];
    long long ptr;
    long long rest[2];
};

// Wrap an (already referenced) interned string in a Value, push it to the array, drop the temporaries.
inline void PushStr(long long arr, char* s) {
    ++((Struct_PushStr_a1*)s)->unk10;
    StrVal v;
    v.type = 5;
    v.ptr = (long long)s;
    ++((Struct_PushStr_a1*)s)->unk10;
    GASArrayObject_PushBack_6cd40((char*)arr, (char*)&v);
    GASValue_dtor((char*)&v);
    if ((((Struct_PushStr_a1*)s)->unk10)-- == 1) GASStringNode_ReleaseNode(s);
}

// Interned string for text[0..len) (len <= 0 -> the env root's empty string node at +0x10).
inline char* MakeStr(char* env, const char* text, int len) {
    char* root = *(char**)&(Struct_140d67b60*)((GASEnvironment*)env)->StringContext_pContext;
    if (len <= 0) return ((Struct_MakeStr_root*)root)->unk10;
    return (char*)GASStringManager_CreateStringNode_0a130(((Struct_MakeStr_root*)root)->unk4F8, (char*)text, (unsigned long long)(long long)len);
}
}  // namespace

extern "C" long long* sub_140db3d00(Struct_140d18dc0* self /* src: GUESS (medium) */, GASEnvironment* object /* src: GUESS (low) */, long long* str /* src: GUESS (low) */, const char* delim /* src: GUESS (low) */, int maxn /* src: GUESS (low) */) {
    GASGlobalContext* root0 = object->StringContext_pContext;
    self->arrayObject = (long long)GASEnvironment_OperatorNew_2c5e0(object, (char*)(void*)root0->pGlobal, ((Struct_140db3d00_root0*)root0)->arrayName, 0, 0xffffffffu);
    int limit = 0;
    if (maxn >= 0) limit = maxn;
    Struct_140db3d00_node* node = (Struct_140db3d00_node*)*str;
    char* unk00 = (char*)node->chars;

    if (!delim) {
        StrVal strVal;
        strVal.type = 5;
        strVal.ptr = (long long)node;
        ++node->refCount;
        GASArrayObject_PushBack_6cd40((char*)self->arrayObject, (char*)&strVal);
        GASValue_dtor((char*)&strVal);
        return (long long*)self;
    }

    if (*delim == 0) {
        unsigned long long tmp;
        GString_ctor_fc9d0(&tmp);
        unsigned int ch = Scaleform_UTF8Util_DecodeNextChar_Advance0(&unk00);
        while (ch) {
            GString_Clear(&tmp);
            GString_AppendChar(&tmp, ch);
            char* blk = (char*)(tmp & ~3ULL);
            GASGlobalContext* env_root = object->StringContext_pContext;
            char* s = (char*)GASStringManager_CreateStringNode_0a130((long long)(void*)env_root->StringManager, (char*)&((GString__DataDesc*)blk)->Data[0], *(unsigned long long*)blk & 0x7fffffffffffffffULL);
            PushStr(self->arrayObject, s);
            ch = Scaleform_UTF8Util_DecodeNextChar_Advance0(&unk00);
        }
        char* blk = (char*)(tmp & ~3ULL);
        if (_InterlockedExchangeAdd(&((GString__DataDesc*)blk)->RefCount, -1) == 1) {
            GMemoryHeap* h = GMemory_pGlobalHeap;
            h->vtbl->Free(h, blk);
        }
        return (long long*)self;
    }

    const char* partStart = unk00;
    int cnt = 0;
    const char* copy = delim;
    char* curUnk00 = unk00;
    char* delimiterCursor;
    int textChar;
    int delimiterChar;
    int curCnt;
    char* matchStart;
    for (;;) {
        delimiterCursor = (char*)copy;
        matchStart = curUnk00;
        char* retryPosition = 0;
        char* matchEnd;
        for (;;) {
            matchEnd = curUnk00;
            textChar = Scaleform_UTF8Util_DecodeNextChar_Advance0(&unk00);
            delimiterChar = Scaleform_UTF8Util_DecodeNextChar_Advance0(&delimiterCursor);
            curUnk00 = unk00;
            if (!retryPosition) retryPosition = unk00;
            if (!textChar) break;
            if (!delimiterChar) break;
            if (textChar != delimiterChar) {
                curUnk00 = retryPosition;
                unk00 = retryPosition;
                break;
            }
        }
        if (delimiterChar) {
            curCnt = cnt;
        } else {
            if (cnt >= limit) return (long long*)self;
            int len;
            if (matchStart) {
                len = (int)(unsigned int)((unsigned int)(unsigned long long)matchStart - (unsigned int)(unsigned long long)partStart);
            } else {
                unsigned long long n = ~0ULL;
                do ++n;
                while (partStart[n]);
                len = (int)(unsigned int)n;
            }
            if (len < 0) len = 0;
            PushStr(self->arrayObject, MakeStr((char*)object, partStart, len));
            curUnk00 = matchEnd;
            curCnt = cnt + 1;
            unk00 = matchEnd;
            ++cnt;
            partStart = matchEnd;
        }
        copy = delim;
        if (textChar != 0) continue;
        break;
    }
    if (curCnt >= limit) return (long long*)self;

    unsigned long long position = ~0ULL;
    if (delimiterChar) {
        do ++position;
        while (partStart[position]);
        int len = (int)(unsigned int)position;
        if (len < 0) len = 0;
        PushStr(self->arrayObject, MakeStr((char*)object, partStart, len));
    } else {
        if (matchStart) {
            position = (unsigned int)((unsigned int)(unsigned long long)matchStart - (unsigned int)(unsigned long long)partStart);
        } else {
            do ++position;
            while (partStart[position]);
        }
        int len = (int)(unsigned int)position;
        if (len < 0) len = 0;
        PushStr(self->arrayObject, MakeStr((char*)object, partStart, len));
    }
    return (long long*)self;
}
