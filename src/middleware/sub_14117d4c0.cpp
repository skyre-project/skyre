// name: GMemoryHeapPT::GetStats  // src: SCALEFORM_SDK (slot 19 of GMemoryHeapPT's vtable 141a9c510 in the GFx 3.3.94 library)
// sub_14117d4c0: updates stats and traverses intrusive child list under critical section
#include <windows.h>
#include <stdint.h>

namespace {
// Struct_14117d4c0_vtbl: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_14117d4c0_vtbl {
    unsigned char _pad_0[0xA8];
    unsigned char unkA8[0x8];  // A8  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_14117d4c0_vtbl) == 0xB0, "Struct_14117d4c0_vtbl layout");
}

namespace {
// Struct_14117d4c0_self: a record only this function uses, as far as it is known; src: SHAPE (the class is GMemoryHeapPT, field names from there)
struct Struct_14117d4c0_self {
    unsigned char _pad_0[0x18];
    long long extraUsedSize;  // 18  src: GUESS (low)
    unsigned char _pad_20[0x68];
    unsigned char childList[0x8];           // 88  src: SHAPE (embedded object: address only); name src: GUESS (low)
    void* firstChild;                        // 90  src: GUESS (medium)
    unsigned char lock[0x30];          // 98  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    char* pEngine;                        // C8
};
static_assert(sizeof(Struct_14117d4c0_self) == 0xD0, "Struct_14117d4c0_self layout");
}

extern "C" unsigned long long GHeapPT_AllocEngine_GetFootprint(char* a);  // 141193f30
extern "C" void Scaleform_HeapPT_AllocEngine_GetUsedSpace(char* a);  // 141194080
extern "C" long long GHeapPT_AllocEngine_GetHeapOtherStats(char* self, long long* out);  // 141193f40

namespace {
struct Node {
    Struct_14117d4c0_vtbl* vtbl;
    Node* prev;
    Node* next;
    char pad18[0x20];
    uint32_t flags;
};
}

extern "C" bool sub_14117d4c0(Struct_14117d4c0_self* self) {
    LPCRITICAL_SECTION cs = (LPCRITICAL_SECTION)&self->lock;
    EnterCriticalSection(cs);
    GHeapPT_AllocEngine_GetFootprint(self->pEngine);
    Scaleform_HeapPT_AllocEngine_GetUsedSpace(self->pEngine);
    long long buf[4];
    GHeapPT_AllocEngine_GetHeapOtherStats(self->pEngine, buf);
    buf[1] += self->extraUsedSize;

    char* list_base = (char*)&self->childList;
    Node* cur = (Node*)self->firstChild;
    Node* end = list_base ? (Node*)(list_base - 8) : nullptr;
    while (cur != end) {
        if ((cur->flags & 0x1000) == 0) {
            (*(void (**)(Node*))(cur->vtbl)->unkA8)(cur);
        }
        cur = cur->next;
    }
    LeaveCriticalSection(cs);
    return true;
}
