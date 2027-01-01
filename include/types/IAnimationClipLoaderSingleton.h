// IAnimationClipLoaderSingleton -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/game/misc/IAnimationClipLoaderSingleton.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct BSSynchronizedClipGenerator;
struct hkbClipGenerator;
struct IAnimationClipLoaderSingleton;

struct IAnimationClipLoaderSingleton_vtbl {
    /* 000 */ void* (*__vecDelDtor)(IAnimationClipLoaderSingleton* self, unsigned int flags);
    /* 001 */ int32_t (*Queue)(IAnimationClipLoaderSingleton* self, void* hkbContext, hkbClipGenerator* clipGenerator, BSSynchronizedClipGenerator* synchronizedClipGenerator);
    /* 002 */ bool (*Load)(IAnimationClipLoaderSingleton* self, void* hkbContext, hkbClipGenerator* clipGenerator, BSSynchronizedClipGenerator* synchronizedClipGenerator);
    /* 003 */ int32_t (*Unload)(IAnimationClipLoaderSingleton* self, void* hkbContext, hkbClipGenerator* clipGenerator, BSSynchronizedClipGenerator* synchronizedClipGenerator);
    /* 004 */ void* SetupBindingForIndexImpl;  // src: LE_MAP
    /* 005 */ void* CleanUpBindingForIndexImpl;  // src: LE_MAP
};
static_assert(sizeof(IAnimationClipLoaderSingleton_vtbl) == 0x30, "IAnimationClipLoaderSingleton vtable");

struct IAnimationClipLoaderSingleton {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~IAnimationClipLoaderSingleton();    // slot 000
    virtual int32_t Queue(void* hkbContext, hkbClipGenerator* clipGenerator, BSSynchronizedClipGenerator* synchronizedClipGenerator); // slot 001
    virtual bool Load(void* hkbContext, hkbClipGenerator* clipGenerator, BSSynchronizedClipGenerator* synchronizedClipGenerator); // slot 002
    virtual int32_t Unload(void* hkbContext, hkbClipGenerator* clipGenerator, BSSynchronizedClipGenerator* synchronizedClipGenerator); // slot 003
    virtual unsigned int SetupBindingForIndexImpl(char** context, short animationBindingIndex, int outIndex); // slot 004  signature: slot_sigs.csv (sigunify)
    virtual void CleanUpBindingForIndexImpl(char** context, short animationBindingIndex); // slot 005  signature: slot_sigs.csv (sigunify)

    // flat union member was: const IAnimationClipLoaderSingleton_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) char* Construct_140be7170();             // sub_140be7170
    SKD_METHOD void Destruct_140be7300();               // sub_140be7300
    SKD_METHOD IAnimationClipLoaderSingleton* DeletingDtor(unsigned int flags /* src: GUESS (medium) */);       // sub_140beb350
};

static_assert(sizeof(IAnimationClipLoaderSingleton) == 0x8, "IAnimationClipLoaderSingleton layout");
