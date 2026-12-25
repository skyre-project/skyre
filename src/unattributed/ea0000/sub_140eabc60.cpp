// name: Tessellator::BuildScanlineEdgeFlags  // src: GUESS (confidence: medium) (fills a per-row byte table over the int16 bounding box, then ORs winding flags for each path point)
// sub_140eabc60: GFx tessellator (scanline edge-crossing flags). Builds a byte table at a1+0x48 (a1+0x58 bytes
// capacity, a1+0x50 length) with one byte per row of the shape's int16 bounding box (a2 == 1: x range a1+0xB0/0xB4,
// otherwise y range a1+0xB2/0xB6), cleared, then walks every path with more than 2 points (a1+0x20 entries, count
// a1[2]; points are packed int16 x,y pairs on pages at a1+0x40, wrapping modulo the path length) and ORs
// (1 + (winding class a1[0xB8] == 1)) / (1 + (winding != 1)) into the row of each point whose neighbours lie on
// a row boundary. Byte 0 of the table is set to 3 per path first. The register returned by the original is
// meaningless (leftover scratch) and is not reproduced.
#include "types/GMemoryHeap.h"
#include "types/Struct_140eab040.h"
#include "skd_ints.h"
#include "global_names.h"  // global names
#include "array_element.h"

namespace {
// Struct_140eabc60_page_el: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_140eabc60_page_el {
    unsigned char unk00[0x8];  // 00
};
}
extern "C" void* crt_memset(void* dst, int c, unsigned long long n);  // 1415a97f8
extern "C" void* DAT_143275ae0;

namespace {
inline unsigned char flagA(Struct_140eab040* a1) { return (a1->unkB8 == 1) + 1; }
inline unsigned char flagB(Struct_140eab040* a1) { return (a1->unkB8 != 1) + 1; }
}  // namespace

extern "C" void sub_140eabc60(Struct_140eab040* self, int a2) {
    int v3;
    int top;
    if (a2 == 1) {
        v3 = self->unkB0;
        top = self->unkB4;
    } else {
        v3 = self->unkB2;
        top = self->unkB6;
    }
    unsigned long long v5 = (unsigned long long)(long long)(top - v3 + 1);
    void* v6;
    if (v5 <= self->unk58) {
        v6 = self->unk48;
    } else {
        void* heap = GMemory_pGlobalHeap;
        ((GMemoryHeap*)heap)->vtbl->Free((GMemoryHeap*)heap, self->unk48);
        self->unk58 = v5;
        if (v5) {
            int flags = 2;
            heap = GMemory_pGlobalHeap;
            v6 = ((void* (*)(void*, void*, unsigned long long, int*))(*(const GMemoryHeap_vtbl**)heap)->AllocAutoHeap_E)(heap, &self->unk48, v5, &flags);  // class: GUESS (confidence: medium) (read, not recorded)
            self->unk48 = v6;
        } else {
            v6 = 0;
            self->unk48 = 0;
        }
    }
    self->unk50 = v5;
    crt_memset(v6, 0, v5);

    unsigned int v8 = 0;
    if (*(unsigned int*)&self->unk08) {
        do {
            char* page = ((char**)self->unk20)[v8 >> 4];
            unsigned int* ent = (unsigned int*)&((Struct_140eabc60_page_el*)page)[(v8 & 0xF)];
            if (ent[1] > 2) {
                *(unsigned char*)self->unk48 = 3;
                unsigned int v11 = ent[1];
                unsigned int v10 = 0;
                if (v11) {
                    do {
                        unsigned int v13 = ent[0];
                        char** pts = (char**)self->unk40;
                        unsigned int i0 = v13 + v10;
                        int p0 = *ARRAY_ELEMENT(int, (pts[i0 >> 6]), (i0 & 0x3F));
                        unsigned int i1 = v13 + (v10 + 1) % v11;
                        int p1 = *ARRAY_ELEMENT(int, (pts[i1 >> 6]), (i1 & 0x3F));
                        unsigned int i2 = v13 + (v10 + 2) % v11;
                        int p2 = *ARRAY_ELEMENT(int, (pts[i2 >> 6]), (i2 & 0x3F));
                        short v16 = p1;
                        short v18 = p2;
                        short v15, v19, v20, v21;
                        if (a2 == 1) {
                            v19 = p2;
                            v20 = p0;
                            v21 = p1;
                            v15 = 0 - (unsigned short)((unsigned int)p2 >> 16);
                        } else {
                            v20 = (unsigned int)p0 >> 16;
                            v21 = (unsigned int)p1 >> 16;
                            v19 = (unsigned int)p2 >> 16;
                            v15 = p0;
                        }
                        char al = 0;
                        bool skip = false;
                        bool toL20 = false;
                        bool toL27 = false;
                        if (v20 >= v21) {
                            if (v19 >= v21)
                                toL20 = true;
                            else if (v20 > v21)
                                skip = true;
                        }
                        if (!skip && !toL20) {
                            if (v19 > v21)
                                toL27 = true;
                            else
                                toL20 = true;
                        }
                        if (!skip) {
                            bool toL26 = false;
                            if (toL20) {
                                int v22 = (int)v21 - v3;
                                bool second = true;
                                if (v15 <= v16) {
                                    if (v16 <= v18) {
                                        *((unsigned char*)self->unk48 + (long long)v22) |= flagA(self);
                                        al = 1;
                                    }
                                    if (v15 < v16) {
                                        toL26 = true;
                                        second = false;
                                    }
                                }
                                if (second) {
                                    if (v16 < v18) {
                                        toL26 = true;
                                    } else {
                                        *((unsigned char*)self->unk48 + (long long)v22) |= flagB(self);
                                    }
                                }
                                if (toL26 && !al) toL27 = true;
                            }
                            if (toL27 && v20 == v21) {
                                s64 v23 = (int)v21 - v3;
                                if (v15 < v16) *((unsigned char*)self->unk48 + v23) |= flagA(self);
                                if (v15 > v16) *((unsigned char*)self->unk48 + v23) |= flagB(self);
                            }
                        }
                        v11 = ent[1];
                        ++v10;
                    } while (v10 < v11);
                }
            }
            ++v8;
        } while (v8 < *(unsigned int*)&self->unk08);
    }
}
