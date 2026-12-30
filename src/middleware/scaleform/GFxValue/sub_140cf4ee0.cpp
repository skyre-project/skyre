// name: GFxMovieRoot::GFxValue2ASValue  // src: SCALEFORM_SDK (the callees / constants / strings it shares with a function of a neighbour's object 0.750, 3 matched callees agree; declared void GFxMovieRoot::GFxValue2ASValue(GFxValue const &,GASValue *)const)
// sub_140cf4ee0: convert a tagged script/UI value a2 (kind in the low bits of the dword at +8, payload at +0x10, bit 6 =
// "payload is an indirect/managed pointer") into the Scaleform-style variant a3 (type byte at +0, payload at +8).
// Kinds: 0 undefined, 1 null, 2 bool, 3 number(double), 4 string (interned through the movie string manager at
// a1->+0x24a0->+0x4f8; non-ASCII UTF-8 is widened via mbstowcs_s first), 5 string node (add-ref'd), 6/7 object/array
// (payload - 0x20), 8 display-info/other. The old contents of a3 are released first (sub_140d0cd70) when its type >= 5.
#include "types/GASValue.h"
#include "types/GFxMovieRoot.h"
#include "types/GFxValue.h"
#include "types/GASStringNode.h"
#include "types/GASGlobalContext.h"
#include <intrin.h>

namespace {
// Struct_StoreStringNode_a0: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_StoreStringNode_a0 {
    unsigned char _pad_0[0x8];
    char* unk08;  // 08
};
}

namespace {
// Struct_140cf4ee0_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140cf4ee0_node {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf4ee0_node) == 0x14, "Struct_140cf4ee0_node layout");
}

namespace {
// Struct_140cf4ee0_v10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140cf4ee0_v10 {
    unsigned char _pad_0[0x10];
    int refCount;  // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140cf4ee0_v10) == 0x14, "Struct_140cf4ee0_v10 layout");
}

extern "C" void GASValue_DropRefs(void* v);  // 140d0cd70
extern "C" int Scaleform_UTF8Util_DecodeNextChar_Advance0(char** cursor);  // 140d048a0
extern "C" void* GASStringManager_CreateStringNode_09c80(void* mgr, const char* s);  // 140d09c80
extern "C" GASStringNode* GASStringManager_CreateStringNode_0a300(void* mgr, const wchar_t* s);  // 140d0a300
extern "C" void GASStringNode_ReleaseNode(void* node);  // 140d0a7e0
extern "C" void GASValue_SetAsObject(void* dst, void* obj);  // 140d0d6d0
extern "C" void GASValue_SetAsCharacterHandle(void* dst, void* src);  // 140d0d620
extern "C" void* MemoryManager_Allocate_0ba30(unsigned long long size);  // 14010ba30
extern "C" void MemoryManager_Free_0bac0(void* p);  // 14010bac0
extern "C" int mbstowcs_s_a997e(unsigned long long* ret, wchar_t* dst, unsigned long long count, const char* src, unsigned long long max);  // 1415a997e

static __forceinline void* StrMgr(char* a1) {
    return *(void**)&((GASGlobalContext*)(((GFxMovieRoot*)a1)->pGlobalContext))->StringManager;
}

static __forceinline void StoreStringNode(unsigned char* a3, char* node) {
    if (*a3 >= 5)
        GASValue_DropRefs(a3);
    *a3 = 5;
    ((Struct_StoreStringNode_a0*)a3)->unk08 = node;
    int rc = *(volatile int*)&((Struct_140cf4ee0_node*)node)->refCount;
    *(volatile int*)&((Struct_140cf4ee0_node*)node)->refCount = rc;
    if (!rc)
        GASStringNode_ReleaseNode(node);
}

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" void sub_140cf4ee0(GFxMovieRoot* root /* src: GUESS (medium) */, GFxValue* source /* src: GUESS (medium) */, GASValue* scratch /* src: GUESS (medium) */) {
    unsigned flags = source->Type;
    switch (flags & 0x8f) {
    case 0:
        GASValue_DropRefs(scratch);
        *(unsigned char*)scratch = 0;
        break;
    case 1:
        GASValue_DropRefs(scratch);
        *(unsigned char*)scratch = 1;
        break;
    case 2: {
        unsigned char b = ((char*)source)[0x10];
        GASValue_DropRefs(scratch);
        *(unsigned char*)scratch = 2;
        ((unsigned char*)scratch)[8] = b;
        break;
    }
    case 3: {
        double d = (*(double*)&source->Value);
        if (*(unsigned char*)scratch >= 5)
            GASValue_DropRefs(scratch);
        *(double*)&scratch->payload = d;
        *(unsigned char*)scratch = 3;
        break;
    }
    case 4: {
        Struct_140cf4ee0_v10* stringData = (Struct_140cf4ee0_v10*)(*(char**)&source->Value);
        if ((unsigned char)(flags >> 6) & 1) {
            ++stringData->refCount;
            StoreStringNode((unsigned char*)scratch, (char*)stringData);
            break;
        }
        unsigned char wide = 0;
        char* cur = (char*)stringData;
        if (stringData) {
            unsigned char first = *(char*)stringData;
            int cp = Scaleform_UTF8Util_DecodeNextChar_Advance0(&cur);
            if (cp != 0 || first == 0) {
                while (cp != 0) {
                    if (cp == 0xFFFD)
                        wide = 1;
                    int next = cur ? *cur : 0;
                    cp = Scaleform_UTF8Util_DecodeNextChar_Advance0(&cur);
                    if (cp == 0 && next != 0) {
                        wide = 1;
                        break;
                    }
                    if (wide)
                        break;
                }
            } else {
                wide = 1;
            }
        }
        char* src = (*(char**)&source->Value);
        if (wide) {
            if ((unsigned char)(source->Type >> 6) & 1)
                src = *(char**)src;
            cur = src;
            unsigned long long len;
            if (src) {
                len = 0xFFFFFFFFFFFFFFFFull;
                do {
                    ++len;
                } while (src[len]);
            } else {
                len = 0;
            }
            unsigned long long n = (unsigned int)len + 1u;
            unsigned long long hi;
            unsigned long long bytes = _umul128(2, n, &hi);
            if (hi)
                bytes = 0xFFFFFFFFFFFFFFFFull;
            wchar_t* wbuf = (wchar_t*)MemoryManager_Allocate_0ba30(bytes);
            const char* s2 = (*(const char**)&source->Value);
            unsigned long long conv = 0;
            if ((unsigned char)(source->Type >> 6) & 1)
                s2 = *(const char**)s2;
            mbstowcs_s_a997e(&conv, wbuf, n, s2, 0xFFFFFFFFFFFFFFFFull);
            Struct_140cf4ee0_node* node = (Struct_140cf4ee0_node*)GASStringManager_CreateStringNode_0a300(StrMgr((char*)root), wbuf);
            ++node->refCount;
            StoreStringNode((unsigned char*)scratch, (char*)node);
            MemoryManager_Free_0bac0(wbuf);
        } else {
            if ((unsigned char)(source->Type >> 6) & 1)
                src = *(char**)src;
            Struct_140cf4ee0_node* node = (Struct_140cf4ee0_node*)GASStringManager_CreateStringNode_09c80(StrMgr((char*)root), src);
            ++node->refCount;
            StoreStringNode((unsigned char*)scratch, (char*)node);
        }
        break;
    }
    case 5: {
        char* p = (*(char**)&source->Value);
        Struct_140cf4ee0_node* node;
        if ((unsigned char)(flags >> 6) & 1)
            node = (Struct_140cf4ee0_node*)*(char**)(p - 8);
        else
            node = (Struct_140cf4ee0_node*)GASStringManager_CreateStringNode_0a300(StrMgr((char*)root), (const wchar_t*)p);
        ++node->refCount;
        StoreStringNode((unsigned char*)scratch, (char*)node);
        break;
    }
    case 6:
    case 7: {
        char* p = (*(char**)&source->Value);
        char* obj = p - 0x20;
        if (!p)
            obj = 0;
        GASValue_SetAsObject(scratch, obj);
        break;
    }
    case 8:
        GASValue_SetAsCharacterHandle(scratch, (*(void**)&source->Value));
        break;
    default:
        break;
    }
}
