// name: TESObjectCELL::FindRefInRadius  // src: GUESS (confidence: low) (scans handle table, squared-distance radius test vs FLT_MAX sentinel, filter callback, returns early)
// Scans a handle table for entries within a radius of a query point, applying an optional filter callback.
#include "types/NiRefObject.h"
#include <windows.h>
#include <intrin.h>

namespace {
// Struct_RelGuard_p: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_RelGuard_p {
    unsigned char _pad_0[0x20];
    unsigned char unk20[0x8];  // +20
    unsigned char unk28[0x8];  // 28
};
}

namespace {
// Struct_140297790_base_el: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140297790_base_el {
    unsigned char unk00[0x10];  // 00
};
}

namespace {
// Struct_140297790_cur: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140297790_cur {
    unsigned char _pad_0[0x4];
    unsigned int refHandle;                 // 04  src: GUESS (medium)
    void* next;                        // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140297790_cur) == 0x10, "Struct_140297790_cur layout");
}

namespace {
// Struct_140297790_query: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140297790_query {
    void* queryPos;                        // 00  src: GUESS (low)
    float radius;                        // 08  src: GUESS (low)
    unsigned char _pad_C[0x4];
    void* filter;                        // 10  src: GUESS (medium)
    unsigned long long filterContext;           // 18  src: GUESS (medium)
};
static_assert(sizeof(Struct_140297790_query) == 0x20, "Struct_140297790_query layout");
}

namespace {
// Struct_140297790_table: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140297790_table {
    unsigned char _pad_0[0x4];
    unsigned int capacity;  // 04  src: GUESS (medium)
    unsigned char _pad_8[0x18];
    void* entries;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140297790_table) == 0x28, "Struct_140297790_table layout");
}

extern "C" bool BSPointerHandleManagerInterface_GetSmartPointer(void* handle, void* out);  // 14017ebe0

namespace {
struct RelGuard {
    char* p;
    __forceinline ~RelGuard() {
        if (p && (_InterlockedExchangeAdd((volatile long*)&((Struct_RelGuard_p*)p)->unk28[0], -1) - 1 & 0x3FF) == 0)
            ((NiRefObject*)&((Struct_RelGuard_p*)p)->unk20[0])->DeleteThis();
    }
};
}

extern "C" unsigned int sub_140297790(Struct_140297790_table* table /* src: GUESS (medium) */, Struct_140297790_query* query /* src: GUESS (medium) */) {
    unsigned maxBits = 0x7F7FFFFF;  // bit pattern of FLT_MAX, used as the "no radius" sentinel (src: GUESS (low))
    float maxFloat = *(float*)&maxBits;  // src: GUESS (high)
    Struct_140297790_cur* cur = 0;  // src: GUESS (medium)
    char* end = 0;  // src: GUESS (medium)
    char* endCheck = 0;  // src: GUESS (medium)
    char* base = (char*)table->entries;
    if (base) {
        end = (char*)&((Struct_140297790_base_el*)base)[(unsigned long long)table->capacity];
        bool foundEntry = false;  // src: GUESS (low)
        cur = (Struct_140297790_cur*)base;
        do {
            if ((char*)cur >= end) break;
            if (cur->next)
                foundEntry = true;
            else
                ++cur;
        } while (!foundEntry);
        endCheck = (char*)&((Struct_140297790_base_el*)base)[(unsigned long long)table->capacity];
    }
    unsigned int result = 1;  // src: GUESS (medium)
    while ((char*)cur != endCheck) {
        if (result != 1) break;
        unsigned handle = cur->refHandle;  // src: GUESS (medium)
        result = 1;
        char* entry = 0;  // src: GUESS (medium)
        BSPointerHandleManagerInterface_GetSmartPointer(&handle, &entry);
        char* entryPtr = entry;  // src: GUESS (medium)
        {
            RelGuard g = {entryPtr};
            if (entry) {
                float* entryF = (float*)entry;  // src: GUESS (medium)
                float* queryPos = (float*)query->queryPos;  // src: GUESS (medium)
                float radius = query->radius;  // src: GUESS (medium)
                if (query->radius == maxFloat ||
                    ((entryF[0x15] - queryPos[0]) * (entryF[0x15] - queryPos[0]) +
                     (entryF[0x16] - queryPos[1]) * (entryF[0x16] - queryPos[1]) +
                     (entryF[0x17] - queryPos[2]) * (entryF[0x17] - queryPos[2])) < radius * radius) {
                    unsigned char (*filter)(void*, unsigned long long) =  // src: GUESS (medium)
                        (unsigned char (*)(void*, unsigned long long))query->filter;
                    if (!filter || filter(entry, query->filterContext))
                        result = 0;
                }
            }
        }
        do
            ++cur;
        while ((char*)cur < end && !cur->next);
    }
    return result;
}
