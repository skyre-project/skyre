// name: BSNiLinesConstructor::AddLine  // src: LE_MAP (matched by reading the code, confidence: high: appends two points, one colour and strip flags to BSGeometryConstructor's linesConstructor; flushes when full; LE map name)
// Appends two 12-byte records, two 16-byte entries and two flag bytes to a table, bumping the count by 2; swaps a refcounted object at +0x128 when the count overflows 0xFFFF.
#include "types/Struct_14158f5b0.h"
#include "types/BSShaderResourceManager.h"
#include <intrin.h>
#include "types/NiRefObject.h"
#include "global_names.h"  // global names

namespace {
// Struct_14158f5b0_table: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14158f5b0_table {
    unsigned char _pad_0[0x8];
    char* vertices;                        // 08  src: GUESS (medium)
    char* entries;                        // 10  src: GUESS (low)
    char* flagBytes;                        // 18  src: GUESS (low)
};
static_assert(sizeof(Struct_14158f5b0_table) == 0x20, "Struct_14158f5b0_table layout");
}

extern "C" unsigned long long BSNiLinesConstructor_CreateGeometry(void*);  // 14158f9d0
extern "C" void* DAT_14331d7c0;

extern "C" __int64 sub_14158f5b0(Struct_14158f5b0_table* table /* src: GUESS (medium) */, int* rec12a /* src: GUESS (medium) */, int* rec12b /* src: GUESS (medium) */, __m128* entry16 /* src: GUESS (medium) */) {
    if (*(unsigned int*)table + 2 > 0xFFFF) {
        Struct_14158f5b0* owner = (Struct_14158f5b0*)BSNiLinesConstructor_CreateGeometry(table);  // src: GUESS (medium)
        if (owner) {
            BSShaderResourceManager* obj = (BSShaderResourceManager*)IRendererResourceManager_pInstance;
            char* iface = ((char* (*)(void*, bool))(*(BSShaderResourceManager_vtbl**)(obj))->vf20)(obj, true);  // src: GUESS (low)
            volatile long* newRef = (volatile long*)iface;  // src: GUESS (medium)
            if (iface)
                (*(void (**)(void*, void*))(*(char**)iface + 0x138))(iface, owner);
            NiRefObject* oldRef = (NiRefObject*)*(volatile long**)&owner->unk128;  // src: GUESS (medium)
            if ((volatile long*)oldRef != newRef) {
                if (newRef)
                    _InterlockedIncrement(newRef + 2);
                *(volatile long**)&owner->unk128 = newRef;
                if (oldRef && _InterlockedExchangeAdd((volatile long*)&oldRef->_refCount, -1) == 1)
                    oldRef->DeleteThis();
            }
        }
    }
    int* rec0 = (int*)table->vertices + 3 * *(unsigned int*)table;  // src: GUESS (medium)
    rec0[0] = rec12a[0];
    rec0[1] = rec12a[1];
    rec0[2] = rec12a[2];
    int* rec1 = (int*)table->vertices + 3 * (*(unsigned int*)table + 1);  // src: GUESS (medium)
    rec1[0] = rec12b[0];
    rec1[1] = rec12b[1];
    rec1[2] = rec12b[2];
    char* entries = table->entries;  // src: GUESS (medium)
    *(__m128*)(entries + 0x10 * (*(unsigned int*)table)) = *entry16;
    *(__m128*)(entries + 0x10 * (*(unsigned int*)table + 1)) = *entry16;
    char* flagBytes = table->flagBytes;  // src: GUESS (medium)
    *(char*)(flagBytes + *(unsigned int*)table) = 1;
    *(char*)(flagBytes + *(unsigned int*)table + 1) = 0;
    *(unsigned int*)table += 2;
    return (__int64)flagBytes;
}
