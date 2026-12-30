// name: GFxFontCacheManagerImpl::UnlockAllGlyphs  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.966; declared void GFxFontCacheManagerImpl::UnlockAllGlyphs(void))
// Nested-lock release on object at +0xEB0: on final unlock, reset count, clear flags on list, call sub_140e9f7a0.
#include "types/GFxFontCacheManagerImpl.h"
#include <windows.h>

namespace {
// Struct_140e70840_p: the part of an object this function uses; src: SHAPE (a view, class not known)
struct Struct_140e70840_p {
    unsigned char _pad_0[0x49];
    unsigned char unk49[0xACF];         // 49  src: SHAPE (embedded object: address only)
    unsigned char rasterCache[0x398];        // B18  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char unkEB0[0x8];          // EB0  src: SHAPE (embedded object: address only)
};
static_assert(sizeof(Struct_140e70840_p) == 0xEB8, "Struct_140e70840_p layout");
}

namespace {
// Struct_140e70840_i: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140e70840_i {
    unsigned char _pad_0[0x8];
    char* next;  // 08  src: GUESS (medium)
};
static_assert(sizeof(Struct_140e70840_i) == 0x10, "Struct_140e70840_i layout");
}

extern "C" void GFxGlyphRasterCache_UnlockAllGlyphs(void*);  // 140e9f7a0

extern "C" void sub_140e70840(GFxFontCacheManagerImpl* p) {
    EnterCriticalSection((LPCRITICAL_SECTION)&p->lock);
    if (p->LockAllInFrame) {
        if (--p->LockedFrame == 0) {
            p->LockedFrame = p->NumLockedFrames;
            for (Struct_140e70840_i* i = (Struct_140e70840_i*)p->glyphShapeListFirst; (char*)i != (char*)&p->VectorGlyphShapeList; i = (Struct_140e70840_i*)i->next)
                ((char*)i)[0x1b] &= 0x7f;
            GFxGlyphRasterCache_UnlockAllGlyphs(((Struct_140e70840_p*)p)->rasterCache);
        }
    }
    *(unsigned short*)&p->RasterCacheWarning = 0x101;
    LeaveCriticalSection((LPCRITICAL_SECTION)&p->lock);
}
