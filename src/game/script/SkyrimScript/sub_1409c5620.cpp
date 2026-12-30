// name: SkyrimScript::ProfileCallQueryTranslator::FetchCallInfo  // src: GUESS (confidence: medium) (asks the frame query once for function name, type, self and arguments and keeps them; the getters call it first)
// sub_1409c5620: lazy per-thread init guard, builds a scrap-array callback result, releases elements and a refcounted object.
#include <intrin.h>
#include "global_names.h"  // global names
struct BSScript__ObjectTypeInfo;

namespace {
// Struct_1409c5620_scrapArray: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_1409c5620_scrapArray {
    unsigned char _pad_0[0x8];
    char* entries;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c5620_scrapArray) == 0x10, "Struct_1409c5620_scrapArray layout");
}

namespace {
// Struct_1409c5620_self: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c5620_self {
    unsigned char _pad_0[0x8];
    char* resolver;  // 08  src: GUESS (low)
    unsigned char _pad_10[0x8];
    unsigned char variable[0x10];          // 18  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char resolvedName[0x8];           // 28  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char marker[0x8];           // 30  src: SHAPE (embedded object: address only); name src: GUESS (low)
    unsigned char requestName[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low)
};
static_assert(sizeof(Struct_1409c5620_self) == 0x40, "Struct_1409c5620_self layout");
}

namespace {
// Struct_1409c5620_resultRef: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409c5620_resultRef {
    long refCount;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    unsigned char name[0x8];  // 08  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_1409c5620_resultRef) == 0x10, "Struct_1409c5620_resultRef layout");
}

struct ScrapArray;
struct Variant;

extern "C" char* BSTArrayBase_ctor(void* a);  // 140ce0970
extern "C" void BSTArrayBase_dtor_e0ca0();  // 140ce0ca0
extern "C" void BSScrapArrayAllocator_Deallocate(void* arr);  // 140ce11f0
extern "C" void* BSFixedString_ctor_b0f90(void* out, const char* str);  // 140eb0f90
extern "C" void* BSFixedString_assign_b11e0(void* self, void* other);  // 140eb11e0
extern "C" void BSScript_Variable_Cleanup(void* v);  // 141491a00
extern "C" void BSScript_ObjectTypeInfo_dtor(BSScript__ObjectTypeInfo* self);  // 141491e00
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" int crt_atexit(void (*func)(void));  // 1415a7930
extern "C" void crt_Init_thread_footer(void* guard);  // 1415a7cac
extern "C" void crt_Init_thread_header(void* guard);  // 1415a7d0c
extern "C" void BSFixedString_Release_On_ad880();  // 1417ad880

extern "C" int DAT_143259078;
extern "C" unsigned int DAT_14369a278;
extern "C" char DAT_143259070[];
extern "C" char DAT_14198c358[];

extern "C" void sub_1409c5620(Struct_1409c5620_self* self /* src: GUESS (medium) */) {
    // per-thread init guard: run one-time setup if the guard is still unset
    if (SkyrimScript_ResolveCachedResult_guard > *(int*)((char*)((void**)__readgsqword(0x58))[g_tls_index] + 0x2a08)) {
        crt_Init_thread_header(&SkyrimScript_ResolveCachedResult_guard);
        if (SkyrimScript_ResolveCachedResult_guard == -1) {
            BSFixedString_ctor_b0f90(g_strSign, str_Char3F);
            crt_atexit(BSFixedString_Release_On_ad880);
            crt_Init_thread_footer(&SkyrimScript_ResolveCachedResult_guard);
        }
    }
    if (!((char*)self)[0x10] && self->resolver) {
        ((char*)self)[0x10] = 1;
        volatile Struct_1409c5620_resultRef* resultRef = nullptr;  // src: GUESS (medium)
        // scrap-array header: 0x20 bytes on stack, element count at +0x10 and size at +0x18
        alignas(16) unsigned char scrapArray[0x20];  // src: GUESS (low)
        _mm_storeu_si128((__m128i*)scrapArray, _mm_setzero_si128());
        int& elemCountSlot = *reinterpret_cast<int*>(scrapArray + 0x10);  // src: GUESS (low)
        elemCountSlot = 0;
        // size part lives inside the same stack object, not a separate local
        int(&sizeRef)[2] = *reinterpret_cast<int(*)[2]>(scrapArray + 0x18);  // src: GUESS (low)
        char callbackOk;  // src: GUESS (low)
        BSTArrayBase_ctor(sizeRef);
        char* obj = self->resolver;
        if ((*(char (**)(void*, char*, volatile long**, char*, char*, void*))(*(char**)obj + 8))(
                obj, &callbackOk, (volatile long**)&resultRef, (char*)&self->requestName, (char*)&self->variable, scrapArray)) {
            BSFixedString_assign_b11e0(&self->resolvedName, (char**)&resultRef->name);
            BSFixedString_assign_b11e0(&self->marker, g_strSign);
        }
        char* elemPtr = ((Struct_1409c5620_scrapArray*)scrapArray)->entries;  // src: GUESS (medium)
        if (elemPtr) {
            if (sizeRef[0]) {
                int remaining = sizeRef[0];  // src: GUESS (medium)
                do {
                    BSScript_Variable_Cleanup(elemPtr);
                    elemPtr += 0x10;
                    --remaining;
                } while (remaining);
            }
            BSScrapArrayAllocator_Deallocate(scrapArray);
            sizeRef[0] = 0;
        }
        BSTArrayBase_dtor_e0ca0();
        volatile long* refObj = &resultRef->refCount;  // src: GUESS (medium)
        if (refObj) {
            // refcount drop; free the object when the last reference is released
            if (_InterlockedExchangeAdd(refObj, -1) == 1) {
                BSScript_ObjectTypeInfo_dtor((BSScript__ObjectTypeInfo*)refObj);
                operator_delete_sized((char*)refObj, 0x38);
            }
        }
    }
}
