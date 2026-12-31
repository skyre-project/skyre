// GFxLoadQueueEntry -- a movie, a picture, variables, XML or a style sheet that a script has asked for and that is to be loaded.
#pragma once
#include <stddef.h>
#include <stdint.h>

struct GFxCharacterHandle;

struct GFxLoadQueueEntry {
    GFxLoadQueueEntry* pNext;        // 00  // src: SCALEFORM_SDK
    uint32_t Type;                   // 08  // src: SCALEFORM_SDK +0x8 (old: unk08) (LoadType: bits tested to choose movie, variables, XML or style sheet)
    int32_t Method;                  // 0C  // src: SCALEFORM_SDK (LoadMethod: the method parameter of every load call)
    uint64_t URL;                    // 10  // src: SCALEFORM_SDK +0x10 (old: unk10) (GString)
    uint32_t Level;                  // 18  // src: SCALEFORM_SDK +0x18 (old: unk18) (minus one means the character is the target)
    unsigned char _pad_1C[0x4];
    GFxCharacterHandle* pCharacter;  // 20  // src: SCALEFORM_SDK (type)
    bool QueitOpen;                  // 28  // src: SCALEFORM_SDK +0x28 (old: unk28)
    unsigned char _pad_29[0x7];
    char MovieClipLoaderHolder;      // 30  // src: SCALEFORM_SDK +0x30 (old: unk30) (GASValue: the movie clip loader that listens)
    unsigned char _pad_31[0x1F];
    char LoadVarsHolder;             // 50  // src: SCALEFORM_SDK +0x50 (old: unk50) (GASValue: the object that receives loaded variables)
    unsigned char _pad_51[0x1F];
    int32_t EntryTime;               // 70  // src: SCALEFORM_SDK +0x70 (old: unk70) (set from the raised queue entry counter when queued)
    unsigned char _pad_74[0x4];
    char XMLHolder;                  // 78  // src: SCALEFORM_SDK +0x78 (old: unk78) (GASValue)
    unsigned char _pad_79[0x1F];
    void* XMLHolder_Loader;          // 98  // src: SCALEFORM_SDK +0x98 (old: unk98)
    char CSSHolder;                  // A0  // src: SCALEFORM_SDK +0xA0 (old: unkA0) (GASValue)
    unsigned char _pad_A1[0x1F];
    void* CSSHolder_Loader;          // C0  // src: SCALEFORM_SDK +0xC0 (old: unkC0)
    bool Canceled;                   // C8  // src: SCALEFORM_SDK (set when a newer load has the same target, stops loading)
    unsigned char _pad_C9[0x7];
};
static_assert(sizeof(GFxLoadQueueEntry) == 0xD0 && offsetof(GFxLoadQueueEntry, URL) == 0x10 && offsetof(GFxLoadQueueEntry, pCharacter) == 0x20 &&
                  offsetof(GFxLoadQueueEntry, MovieClipLoaderHolder) == 0x30 && offsetof(GFxLoadQueueEntry, LoadVarsHolder) == 0x50 &&
                  offsetof(GFxLoadQueueEntry, EntryTime) == 0x70 && offsetof(GFxLoadQueueEntry, XMLHolder) == 0x78 &&
                  offsetof(GFxLoadQueueEntry, XMLHolder_Loader) == 0x98 && offsetof(GFxLoadQueueEntry, CSSHolder) == 0xA0 &&
                  offsetof(GFxLoadQueueEntry, CSSHolder_Loader) == 0xC0 && offsetof(GFxLoadQueueEntry, Canceled) == 0xC8,
              "GFxLoadQueueEntry layout");
