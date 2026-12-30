// name: GFxFontCacheManagerImpl::GetGlyphShape_NoLock  // src: SCALEFORM_SDK (same string literals 0.609, 1 matched callees agree; declared GFxShapeBase * GFxFontCacheManagerImpl::GetGlyphShape_NoLock(GFxFontResource *,unsigned int,unsigned int,bool,bool,float,float,unsigned int,GFxLog *))
// sub_140e6f580: GFx vector-glyph cache lookup (FontManager). a2 is the font, a3 the glyph index, a4 the
// requested size/style byte (cleared when the font's vtable +0x20 rejects it), a5/a6/a9 the render flags.
// 1. makes sure the font is registered in the font set at a1+0xD20 (sub_140e6d1c0 + sub_140e192c0);
// 2. looks the (font, glyph, a4, flags, a9) key up in the cache hash at a1+0xD60 and, on a hit, moves the
//    node to the front of the LRU list at a1+0xD50 and returns its payload;
// 3. on a miss builds the glyph (font vtable +0x30), evicts the LRU tail when the cache is full (or logs the
//    "Increase vector glyph cache capacity" warning to a10 when the tail is locked), takes a node from the
//    free list/page pool, creates the payload (sub_140e24970), fills it (sub_140e70b50) and inserts it.
#include "types/GFxFontResource.h"
#include "types/GFxFontCacheManagerImpl.h"
#include "types/GFxShapeBase.h"
#include "types/GMemoryHeap.h"
#include "global_names.h"  // global names
#include "types/GFxFontCacheManagerImpl__VectorGlyphShape.h"

namespace {
// Struct_ListUnlink_ListUnlink: the fields this code uses; src: SHAPE (1 accesses, class not known)
struct Struct_ListUnlink_ListUnlink {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_140e6f580_unkD40: the fields this code uses; src: SHAPE (2 accesses, class not known)
struct Struct_140e6f580_unkD40 {
    unsigned char _pad_0[0x8];
    long long unk08;  // 08
};
}

namespace {
// Struct_140e6f580_t2_b: the fields this code uses; src: SHAPE (9 accesses, class not known)
struct Struct_140e6f580_t2_b {
    unsigned char _pad_0[0x10];
    long long nextInChain;                    // 10  src: GUESS (medium)
    unsigned long long hashValue;           // 18  src: GUESS (medium)
    unsigned long long fontResource;           // 20  src: GUESS (medium)
    unsigned short glyphIndex;               // 28  src: GUESS (medium)
    unsigned char glyphVariant;                // 2A  src: GUESS (medium)
    unsigned char styleBits;                // 2B  src: GUESS (medium)
    unsigned char outline;                // 2C  src: GUESS (medium)
};
}

namespace {
// Struct_140e6f580_a10: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6f580_a10 {
    unsigned char _pad_0[0x18];
    unsigned char log[0x8];  // 18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6f580_a10) == 0x20, "Struct_140e6f580_a10 layout");
}

namespace {
// Struct_140e6f580_v27: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6f580_v27 {
    unsigned char _pad_0[0x10];
    unsigned char shapeNode[0x8];  // 10  src: SHAPE (embedded object: address only); name src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6f580_v27) == 0x18, "Struct_140e6f580_v27 layout");
}

namespace {
// Struct_140e6f580_unkD30_el: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6f580_unkD30_el {
    unsigned char shapeNode[0x8];  // 00  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char _pad_8[0x20];
};
static_assert(sizeof(Struct_140e6f580_unkD30_el) == 0x28, "Struct_140e6f580_unkD30_el layout");
}

namespace {
// Struct_140e6f580_node: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6f580_node {
    unsigned char _pad_0[0x10];
    unsigned long long fontResource;           // 10  src: GUESS (medium)
    unsigned short glyphIndex;               // 18  src: GUESS (low)
    unsigned char glyphVariant;                // 1A  src: GUESS (low)
    unsigned char styleBits;                // 1B  src: GUESS (low)
    unsigned char outline;                // 1C  src: GUESS (low)
    unsigned char _pad_1D[0x3];
    char* shape;  // 20  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6f580_node) == 0x28, "Struct_140e6f580_node layout");
}

namespace {
// Struct_140e6f580_v49: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e6f580_v49 {
    unsigned char _pad_0[0x8];
    unsigned long long boundsMax;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6f580_v49) == 0x10, "Struct_140e6f580_v49 layout");
}

namespace {
struct Struct_140e6f580_font;
}

namespace {
// Struct_140e6f580_t2: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6f580_t2 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6f580_t2) == 0x10, "Struct_140e6f580_t2 layout");
}

namespace {
// Struct_140e6f580_t1: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6f580_t1 {
    unsigned char _pad_0[0x8];
    unsigned long long sizeMask;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6f580_t1) == 0x10, "Struct_140e6f580_t1 layout");
}

namespace {
// Struct_140e6f580_e: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e6f580_e {
    long long index;                    // 00  src: GUESS (low)
    long long hashValue;                    // 08  src: GUESS (medium)
    unsigned long long fontResource;           // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6f580_e) == 0x18, "Struct_140e6f580_e layout");
}

namespace {
// Struct_140e6f580_font: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6f580_font {
    void* unk00;  // 00
    unsigned char _pad_8[0x14];
    unsigned int fontFlags;  // 1C  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e6f580_font) == 0x20, "Struct_140e6f580_font layout");
}

namespace {
// Struct_140e6f580_fresh: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6f580_fresh {
    long long nextFree;  // 00  src: GUESS (medium)
    unsigned char _pad_8[0x8];
    long long fontResource;  // 10  src: GUESS (low)
    unsigned char _pad_18[0x8];
    long long shape;  // 20  src: GUESS (medium)
    unsigned char _pad_28[0x13B0];
    long long fresh;  // 13D8  src: GUESS (low)
};
static_assert(sizeof(Struct_140e6f580_fresh) == 0x13E0, "Struct_140e6f580_fresh layout");
}

namespace {
// Struct_140e6f580_payload: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6f580_payload {
    unsigned char _pad_0[0x8];
    unsigned long long boundsMin;           // 08  src: GUESS (medium)
    unsigned long long boundsMax;           // 10  src: GUESS (medium)
    unsigned char _pad_18[0x20];
    unsigned char shapeFlags;                // 38  src: GUESS (medium)
    unsigned char unk39;                // 39
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_140e6f580_payload) == 0x40, "Struct_140e6f580_payload layout");
}

namespace {
// Struct_140e6f580_v31: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140e6f580_v31 {
    void* unk00;  // 00
    unsigned char _pad_8[0x31];
    char unk39;  // 39
    unsigned char _pad_3A[0x6];
};
static_assert(sizeof(Struct_140e6f580_v31) == 0x40, "Struct_140e6f580_v31 layout");
}
extern "C" void* GHashSetBase_GFxFontResource_Set(unsigned long long* a1, unsigned long long heapAddr, unsigned long long* a3);  // 140e6d1c0
extern "C" void GFxFontResource_AddDisposeHandler(char* self, long long handler);  // 140e192c0
extern "C" long long GFxLogBase_GFxLog_LogWarning(long long self, const char* format, ...);  // 140d816c0
extern "C" void GFxFontCacheManagerImpl_GlyphTable_Remove(unsigned long long* self, unsigned long long* glyph);  // 140e701d0
extern "C" void* GListAllocBase_Free(void* self, void** element);  // 140e6f220
extern "C" void GFxResource_AddRef_26370(char* self);  // 140e26370
extern "C" char* GFxShapeNoStyles_ctor(void* self, unsigned shapeId);  // 140e24970
extern "C" void GFxResource_Release_2b2b0(void* shape);  // 140e2b2b0
extern "C" void GHashSetBase_GFxFontCacheManagerImpl_VectorGlyphKey_add(unsigned long long* self, unsigned long long* pmemAddr, void* key, unsigned long long hashValue);  // 140e6d690
extern "C" void GFxFontCacheManagerImpl_copyAndTransformShape(GFxFontCacheManagerImpl* self, char* dst, char* source, void* bbox, char fauxBold, char fauxItalic, float offx, float offy, int outline);  // 140e70b50
extern "C" GMemoryHeap* DAT_143275ae0;

namespace {
struct Key {
    unsigned long long a2;
    unsigned short a3;
    unsigned char a4;
    unsigned char fl;
    unsigned char a9;
};
struct Pair {
    Key* key;
    char** val;
};
typedef char (*Fn20)(void* self, unsigned a3, unsigned a4);
typedef char* (*Fn30)(void* self, unsigned a3, unsigned a4);

inline void ListUnlink(char* n) {
    ((Struct_ListUnlink_ListUnlink*)(*(long long*)n))->unk08 = ((Struct_140e6f580_unkD40*)n)->unk08;
    **(long long**)&((Struct_140e6f580_unkD40*)n)->unk08 = *(long long*)n;
}
inline void ListPushFront(long long* head, long long* n) {
    n[0] = head[0];
    n[1] = (long long)head;
    ((long long*)head[0])[1] = (long long)n;
    head[0] = (long long)n;
}
}  // namespace

// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" GFxShapeBase* sub_140e6f580(GFxFontCacheManagerImpl* cache /* src: GUESS (medium) */, GFxFontResource* fontResource /* src: GUESS (medium) */, unsigned int glyphIndex /* src: GUESS (medium) */, unsigned int glyphVariant /* src: GUESS (medium) */, char fauxBold /* src: GUESS (medium) */, char fauxItalic /* src: GUESS (medium) */, float offx /* src: GUESS (medium) */,
                                       float offy /* src: GUESS (medium) */, int outline /* src: GUESS (medium) */, Struct_140e6f580_a10* logSink /* src: GUESS (medium) */) {
    unsigned long long key2 = (unsigned long long)fontResource;
    // font set lookup
    bool found1 = false;
    Struct_140e6f580_t1* t1 = (Struct_140e6f580_t1*)cache->KnownFonts;
    if (t1) {
        unsigned long long i = t1->sizeMask & ((unsigned long long)fontResource ^ ((unsigned long long)fontResource >> 6));
        long long idx = i;
        Struct_140e6f580_e* e = (Struct_140e6f580_e*)(&((unsigned long long*)t1)[(i + 2 * (i + 1))]);
        if (e->index != -2 && e->hashValue == (long long)i) {
            bool miss = false;
            while (e->hashValue != (long long)i || e->fontResource != (unsigned long long)fontResource) {
                idx = e->index;
                if (idx == -1) {
                    miss = true;
                    break;
                }
                e = (Struct_140e6f580_e*)(&((unsigned long long*)t1)[(idx + 2 * (idx + 1))]);
            }
            if (!miss && idx >= 0) found1 = true;
        }
    }
    if (!found1) {
        GHashSetBase_GFxFontResource_Set((unsigned long long*)&cache->KnownFonts, (unsigned long long)&cache->KnownFonts, &key2);
        GFxFontResource_AddDisposeHandler((char*)fontResource, (long long)&cache->FontDisposer);
    }

    Struct_140e6f580_font* font = (Struct_140e6f580_font*)fontResource->pFont;
    char* newShape = 0;
    if (!(font->fontFlags & 0x20) || !((Fn20)((void**)font->unk00)[0x20 / 8])(font, glyphIndex, glyphVariant)) glyphVariant = 0;

    unsigned int styleBits = (unsigned char)(fauxItalic | (2 * fauxBold));
    unsigned long long hash = ((unsigned long long)fontResource >> 6) ^ (unsigned char)outline ^ (unsigned char)glyphVariant ^ (unsigned char)styleBits ^ (unsigned short)glyphIndex ^ (unsigned long long)fontResource;
    Struct_140e6f580_v27* cachedGlyph = 0;
    Struct_140e6f580_t2* t2 = (Struct_140e6f580_t2*)cache->VectorGlyphCache;
    if (t2) {
        unsigned long long i = t2->sizeMask & hash;
        long long idx = i;
        long long off = 0x28 * i;
        if (((Struct_140e6f580_t2_b*)((char*)t2 + off))->nextInChain != -2 && ((Struct_140e6f580_t2_b*)((char*)t2 + off))->hashValue == i) {
            bool miss = false;
            while (((Struct_140e6f580_t2_b*)((char*)t2 + off))->hashValue != i || ((Struct_140e6f580_t2_b*)((char*)t2 + off))->fontResource != (unsigned long long)fontResource ||
                   ((Struct_140e6f580_t2_b*)((char*)t2 + off))->glyphIndex != (unsigned short)glyphIndex || ((Struct_140e6f580_t2_b*)((char*)t2 + off))->glyphVariant != (unsigned char)glyphVariant ||
                   ((Struct_140e6f580_t2_b*)((char*)t2 + off))->styleBits != (unsigned char)styleBits || ((Struct_140e6f580_t2_b*)((char*)t2 + off))->outline != (unsigned char)outline) {
                idx = ((Struct_140e6f580_t2_b*)((char*)t2 + off))->nextInChain;
                if (idx == -1) {
                    miss = true;
                    break;
                }
                off = 0x28 * idx;
            }
            if (!miss && idx >= 0) cachedGlyph = (Struct_140e6f580_v27*)((char*)t2 + off + 0x20);
        }
    }
    void** cachedSlot = (void**)(cachedGlyph ? (char**)&cachedGlyph->shapeNode : 0);
    if (cachedSlot) {
        char* node = (char*)*cachedSlot;
        ListUnlink(node);
        ListPushFront((long long*)&cache->VectorGlyphShapeList, (long long*)node);
        if (cache->LockAllInFrame) *(unsigned char*)((char*)*cachedSlot + 0x1B) |= 0x80;
        GFxResource_AddRef_26370(*(char**)&((GFxFontCacheManagerImpl__VectorGlyphShape*)(*cachedSlot))->pShape);
        return (GFxShapeBase*)(*(long long*)&((GFxFontCacheManagerImpl__VectorGlyphShape*)(*cachedSlot))->pShape);
    }

    Struct_140e6f580_v31* shape = (Struct_140e6f580_v31*)((Fn30)((void**)font->unk00)[0x30 / 8])(font, glyphIndex, glyphVariant);
    if (shape) {
        Struct_140e6f580_node* node;
        unsigned long long used = 0;
        if (cache->VectorGlyphCache) used = *(unsigned long long*)cache->VectorGlyphCache;
        bool bail = false;
        if (used >= cache->MaxVectorCacheSize) {
            node = (Struct_140e6f580_node*)cache->glyphShapeListFirst;
            if ((char)node->styleBits < 0) {
                if (logSink && cache->VectorCacheWarning)
                    GFxLogBase_GFxLog_LogWarning((long long)&logSink->log, "Warning: Increase vector glyph cache capacity - SetMaxVectorCacheSize().\n");
                cache->VectorCacheWarning = 0;
                bail = true;
            } else {
                Key k;
                k.a2 = node->fontResource;
                k.a3 = node->glyphIndex;
                k.a4 = node->glyphVariant;
                k.fl = (char)node->styleBits & 3;
                k.a9 = node->outline;
                GFxFontCacheManagerImpl_GlyphTable_Remove((unsigned long long*)&cache->VectorGlyphCache, (unsigned long long*)&k);
                ListUnlink((char*)node);
                GListAllocBase_Free((int64_t*)&cache->VectorGlyphShapeStorage, (void**)node);
            }
        }
        if (!bail) {
            Struct_140e6f580_fresh* fresh = (Struct_140e6f580_fresh*)cache->freeGlyphShapes;
            if (fresh) {
                *(long long*)&cache->freeGlyphShapes = fresh->nextFree;
            } else {
                unsigned int pgUsed = cache->glyphShapePageUsed;
                if (pgUsed >= 0x7F) {
                    int flags = 0xC4;
                    typedef long long* (*PageAlloc)(void* self, long long heap, long long size, int* f);
                    fresh = (Struct_140e6f580_fresh*)((PageAlloc)(*(void***)GMemory_pGlobalHeap)[0x70 / 8])(GMemory_pGlobalHeap, cache->unkD48, 0x13E0, &flags);
                    fresh->fresh = 0;
                    Struct_140e6f580_fresh* tail = (Struct_140e6f580_fresh*)cache->glyphShapePage;
                    if (tail)
                        tail->fresh = (long long)fresh;
                    else
                        *(int64_t*)&cache->VectorGlyphShapeStorage = (long long)fresh;
                    cache->glyphShapePage = fresh;
                    cache->glyphShapePageUsed = 1;
                } else {
                    fresh = (Struct_140e6f580_fresh*)((Struct_140e6f580_unkD30_el*)cache->glyphShapePage)[(unsigned long long)pgUsed].shapeNode;
                    cache->glyphShapePageUsed = pgUsed + 1;
                }
            }
            fresh->shape = 0;
            node = (Struct_140e6f580_node*)fresh;
            fresh->fontResource = (long long)fontResource;
            node->glyphIndex = glyphIndex;
            node->glyphVariant = glyphVariant;
            node->styleBits = styleBits;
            node->outline = outline;

            void* alloc = (void*)cache->pHeap;
            char* obj = ((char* (*)(void*, unsigned, unsigned long long))(*(void***)alloc)[0x50 / 8])(alloc, 0x70, 0);
            if (obj) newShape = GFxShapeNoStyles_ctor(obj, 0xF2);
            if (node->shape) GFxResource_Release_2b2b0(node->shape);
            node->shape = newShape;

            alignas(16) unsigned char bbox[16];
            for (int q = 0; q < 16; ++q) bbox[q] = 0;
            if (shape->unk39)
                ((void (*)(void*, void*))((void**)shape->unk00)[0x28 / 8])(shape, bbox);
            else
                ((void (*)(void*, unsigned, void*))((void**)font->unk00)[0x60 / 8])(font, glyphIndex, bbox);
            unsigned char outlineMode = outline;
            GFxFontCacheManagerImpl_copyAndTransformShape(cache, node->shape, (char*)shape, bbox, fauxBold, fauxItalic, offx, offy, outline);

            Key k2;
            k2.a2 = (unsigned long long)fontResource;
            k2.a3 = glyphIndex;
            k2.a4 = glyphVariant;
            k2.fl = styleBits;
            k2.a9 = outlineMode;
            Struct_140e6f580_payload* payload = (Struct_140e6f580_payload*)node->shape;
            payload->boundsMin = *(unsigned long long*)bbox;
            payload->boundsMax = ((Struct_140e6f580_v49*)bbox)->boundsMax;
            payload->shapeFlags |= 0x10;
            payload->shapeFlags |= 0x08;
            payload->unk39 = shape->unk39;
            ListPushFront((long long*)&cache->VectorGlyphShapeList, (long long*)node);
            Pair pr;
            pr.key = &k2;
            pr.val = (char**)&node;
            GHashSetBase_GFxFontCacheManagerImpl_VectorGlyphKey_add((unsigned long long*)&cache->VectorGlyphCache, (unsigned long long*)&cache->VectorGlyphCache, &pr,
                                                                    ((unsigned long long)fontResource >> 6) ^ outlineMode ^ (unsigned char)glyphVariant ^ (unsigned short)glyphIndex ^ (unsigned char)styleBits ^ (unsigned long long)fontResource);
            if (cache->LockAllInFrame) node->styleBits |= 0x80;
            GFxResource_AddRef_26370(node->shape);
            newShape = node->shape;
        }
    }
    if (shape) GFxResource_Release_2b2b0(shape);
    return (GFxShapeBase*)newShape;
}
