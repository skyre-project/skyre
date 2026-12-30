// name: BSSynchronizedClipGenerator::BSSynchronizedClipGenerator_140bb04f0  // src: EXE (constructor, RTTI: sets the vtable of BSSynchronizedClipGenerator after hkbNode and the reference count)
#include <intrin.h>
#include "global_names.h"  // global names

namespace {
// Struct_140bb04f0_a1: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_140bb04f0_a1 {
    void* vtbl;                        // 00  src: GUESS (medium)
    unsigned int memSizeAndFlags;                 // 08  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned char _pad_C[0x4];
    unsigned long long variableBindingSet;           // 10  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned long long cachedBindables;           // 18  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned int unk20;                 // 20
    unsigned int unk24;                 // 24
    unsigned char areBindablesCached;                // 28  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned char _pad_29[0x7];
    unsigned long long userData;           // 30  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned char name[0x8];           // 38  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned short id;               // 40  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned char cloneState;                // 42  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned char _pad_43[0xD];
    unsigned long long clipGenerator;           // 50  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned long long syncAnimPrefix;           // 58  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned char syncClipIgnoreMarkPlacement;                // 60  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned char _pad_61[0x3];
    unsigned int getToMarkTime;                 // 64  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned int markErrorThreshold;                 // 68  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned short leadCharacter;               // 6C  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned char applyMotionFromRoot;                // 6E  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned char _pad_6F[0x1];
    unsigned long long syncScene;  // 70  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned char _pad_78[0x8];
    unsigned char startMarkWorldTranslation[0x10];          // 80  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned char startMarkWorldRotation[0x10];          // 90  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned char startMarkWorldScale[0x10];          // A0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned char endMarkWorld[0x10];          // B0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned char secondRotation[0x10];          // C0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char secondScale[0x10];          // D0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char startMarkModel[0x10];          // E0  src: SHAPE (embedded object: address only); name src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned char thirdRotation[0x10];          // F0  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned char thirdScale[0x10];         // 100  src: SHAPE (embedded object: address only); name src: GUESS (medium)
    unsigned int currentLerp;                // 110  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned char _pad_114[0x4];
    unsigned long long localSyncBinding;          // 118  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned long long eventMap;          // 120  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned short animationBindingIndex;              // 128  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned short atMark;              // 12A  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned char allCharactersAtMarks;               // 12C  src: GUESS (low) (field of BSSynchronizedClipGenerator)
    unsigned char _pad_12D[0x3];
};
static_assert(sizeof(Struct_140bb04f0_a1) == 0x130, "Struct_140bb04f0_a1 layout");
}

extern "C" char* hkStringPtr_ctor_a76c0(char* a);  // 140aa76c0
extern "C" char DAT_1419c0800[];
extern "C" char DAT_141a02df8[];
extern "C" char DAT_14325a8b0[];
extern "C" char DAT_14325a8c0[];
extern "C" char DAT_14325a8d0[];

extern "C" char* sub_140bb04f0(Struct_140bb04f0_a1* self /* src: GUESS (high) */) {
    self->memSizeAndFlags = 0x1ffff;
    self->variableBindingSet = 0;
    self->cachedBindables = 0;
    self->unk20 = 0;
    self->unk24 = 0x80000000;
    self->areBindablesCached = 0;
    self->vtbl = hkbNode_vftable;
    self->userData = 0;
    hkStringPtr_ctor_a76c0((char*)&self->name);
    self->id = 0xFFFF;
    self->cloneState = 0;
    self->vtbl = BSSynchronizedClipGenerator_vftable;
    self->clipGenerator = 0;
    self->syncAnimPrefix = 0;
    self->syncClipIgnoreMarkPlacement = 0;
    self->getToMarkTime = 0;
    self->markErrorThreshold = 0x3dcccccd;
    self->leadCharacter = 0x100;
    self->applyMotionFromRoot = 0;
    self->syncScene = 0;
    (*(__m128*)&self->startMarkWorldTranslation) = *(__m128*)hkQsTransformIdentity;
    (*(__m128*)&self->startMarkWorldRotation) = *(__m128*)hkQsTransformIdentity_rotation;
    (*(__m128*)&self->startMarkWorldScale) = *(__m128*)hkQsTransformIdentity_scale;
    (*(__m128*)&self->endMarkWorld) = *(__m128*)hkQsTransformIdentity;
    (*(__m128*)&self->secondRotation) = *(__m128*)hkQsTransformIdentity_rotation;
    (*(__m128*)&self->secondScale) = *(__m128*)hkQsTransformIdentity_scale;
    (*(__m128*)&self->startMarkModel) = *(__m128*)hkQsTransformIdentity;
    (*(__m128*)&self->thirdRotation) = *(__m128*)hkQsTransformIdentity_rotation;
    (*(__m128*)&self->thirdScale) = *(__m128*)hkQsTransformIdentity_scale;
    self->currentLerp = 0;
    self->localSyncBinding = 0;
    self->eventMap = 0;
    self->animationBindingIndex = 0xFFFF;
    self->atMark = 0;
    self->allCharactersAtMarks = 0;
    return (char*)self;
}
