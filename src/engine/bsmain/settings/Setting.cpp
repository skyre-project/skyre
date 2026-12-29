// Setting: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Setting.h
#include "types/MemoryManager.h"
#include "types/Setting.h"
#include "mem_alloc_free_new_base.h"
#include "types/SettingT.h"
#include <string.h>
#include <stdint.h>
#include "types/Struct_140ffada0.h"
#include "types/Struct_140fc2530.h"
#include "global_names.h"  // global names
extern "C" char DAT_1417e07c8[];
// Setting_140fc2320::vftable
namespace {
struct Setting_140fc2320 {
    void* vtbl;
    void* f08;
    char* value;  // +0x10
    ~Setting_140fc2320() {
        vtbl = Setting_vftable;
        char* buffer = value;  // src: GUESS (medium) string value buffer
        if (buffer && *buffer == 'S')
            MMFree(buffer);
    }
};
}
extern "C" void MemoryManager_Free_0bac0(void* p);  // 14010bac0

// sub_140fc2320  name: Setting::~Setting  // src: EXE (stores the RTTI vtable of Setting, 1417e07c8, then frees the name buffer at +0x10 when it starts with 'S')
// sub_140fc2320 -- Setting::~Setting() (non-deleting dtor body): reset the vtable to Setting's
// and free the setting's string value if it owns one (string settings have type tag 'S' at
// the start of the name/value buffer at +0x10).
void Setting::Destroy() {
    SKD_FN(140fc2320);
    Setting_140fc2320* self = (Setting_140fc2320*)this;
    self->~Setting_140fc2320();
}

// sub_140fc2390  name: Setting::operator=  // src: FO4_PDB (Setting::operator=, tufill sim 0.94)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140fc2390: set a1->+8 from a2 (in-place or via pool alloc), rebuilding the a1->+0x10 string when needed.
Setting* Setting::SetString(const char* value /* src: GUESS (medium) */) {
    SKD_FN(140fc2390);
    SettingT* self /* src: GUESS (high) */ = (SettingT*)this;
    char* oldStr;  // src: GUESS (medium)
    const char* src;  // src: GUESS (medium)
    unsigned long long dstLen, oldLen, oldSize, srcLen, srcSize;  // src: GUESS (low)
    char* curStr;  // src: GUESS (medium)
    char* alloc;  // src: GUESS (medium)
    char* newBuf;  // src: GUESS (medium)
    char* strBuf;  // src: GUESS (medium)
    char* dst;  // src: GUESS (medium)
    long long delta;  // src: GUESS (low)
    char ch;  // src: GUESS (low)
    char nextChar;  // src: GUESS (low)
    char* prev;  // src: GUESS (medium)
    oldStr = self->name;
    src = value;
    dstLen = 0xFFFFFFFFFFFFFFFFull;
    if (oldStr) {
        oldLen = 0xFFFFFFFFFFFFFFFFull;
        do ++oldLen;
        while (oldStr[oldLen]);
        oldSize = oldLen + 1;
    } else {
        oldSize = 0;
    }
    if (value) {
        curStr = (*(char**)&self->data);
        if (!curStr || strcmp(value, curStr)) {
            srcLen = 0xFFFFFFFFFFFFFFFFull;
            do ++srcLen;
            while (src[srcLen]);
            srcSize = srcLen + 1;
            // Reuse the in-place buffer only when it is pool-owned ('S' tag) and large enough.
            if (*oldStr != 0x53 || !curStr) goto LABEL_17;
            do ++dstLen;
            while (curStr[dstLen]);
            if (srcSize <= dstLen + 1) {
                do {
                    nextChar = *src++;
                    *curStr++ = nextChar;
                } while (nextChar);
            } else {
            LABEL_17:
                // Otherwise allocate one block holding the new value plus the old owner string.
                if ((*(volatile int*)&MemoryManager_Instance_uiinitFence) != 2) MemoryManager_Instance_cbuffer.OneTimeInit(&(*(volatile int*)&MemoryManager_Instance_uiinitFence));
                alloc = (char*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, srcSize + oldSize, 0, 0);
                newBuf = alloc;
                if (alloc) {
                    strBuf = alloc + oldSize;
                    dst = strBuf;
                    delta = src - (const char*)strBuf;
                    do {
                        ch = dst[delta];
                        *dst++ = ch;
                    } while (ch);
                    *(char**)&self->data = strBuf;
                    if (oldSize) {
                        strcpy_s(newBuf, oldSize, self->name);
                        *newBuf = 0x53;
                        prev = self->name;
                        if (*prev == 0x53) MemoryManager_Free_0bac0(prev);
                        self->name = newBuf;
                    }
                }
            }
        }
        return (Setting*)self;  // src: GUESS (low)
    } else {
        *(void**)&self->data = 0;
        return (Setting*)self;  // src: GUESS (low)
    }
}

// sub_140fc2530  name: Setting::DataSize  // src: FO4_PDB (Setting::DataSize, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.957), agrees with candidate rank 1)
// sub_140fc2530: stored size of a tagged value: 1 for b/c/h, 4 for a/f/i/r/u, string length + 1 for s/S, else 0
// Leaf without unwind data (no row in layout.csv), written from the retail asm (2026-11-25); it was a trap stub.
int Setting::DataSize() {
    SKD_FN(140fc2530);
    Struct_140ffada0* self = (Struct_140ffada0*)this;
    const Struct_140fc2530* type = self->unk10;  // src: GUESS (low) type character (jump table 0x140fc2594)
    if (!type)
        return 0;
    switch ((const char)type->unk00) {
    case 'b':
    case 'c':
    case 'h':
        return 1;
    case 'a':
    case 'f':
    case 'i':
    case 'r':
    case 'u':
        return 4;
    case 'S':
    case 's': {
        const char* s = (const char*)self->unk08;
        if (!s)
            return 0;
        int n = 0;
        while (s[n])
            ++n;
        return n + 1;
    }
    default:
        return 0;
    }
}

// sub_140fc25d0  name: Setting::DataType  // src: FO4_PDB (Setting::DataType, Diaphora best match (Same cleaned assembly, ratio 1.000), agrees with candidate rank 1)
// sub_140fc25d0 -- Setting::GetType(name): the setting's value type from its name's Hungarian prefix:
// b 0 bool, c 1 char, h 2, i 3 int, u 4 unsigned, f 5 float, s/S 6 string, r 7 RGB, a 8 RGBA; 9 unknown / no name.
// static
int Setting::DataType(const Struct_140fc2530* name /* src: GUESS (high) */) {
    SKD_FN(140fc25d0);
    if (!name) return 9;
    switch ((const char)name->unk00) {
    case 'S':
    case 's': return 6;
    case 'a': return 8;
    case 'b': return 0;
    case 'c': return 1;
    case 'f': return 5;
    case 'h': return 2;
    case 'i': return 3;
    case 'r': return 7;
    case 'u': return 4;
    default: return 9;
    }
}
