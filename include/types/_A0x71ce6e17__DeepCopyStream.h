// ?A0x71ce6e17::DeepCopyStream -- layout inferred: bases from the exe's RTTI, fields from how
// this codebase's functions of the class access `this` (unk<offset>; types as accessed); sizeof is the
// known prefix. First generated from CommonLib-based layout data; hand-maintained since
// Names marked `// src: FNV_XBOX_PDB`: see docs/naming.md
// CLASS MODE: virtual slots; the class has no class file yet
// (in class mode so that it can be, or have, a real base).
// REAL BASES: NiStream at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at NiStream=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/NiStream.h"

struct NiBinaryStream;
struct NiObject;
struct _A0x71ce6e17__DeepCopyStream;

struct _A0x71ce6e17__DeepCopyStream_vtbl {
    /* 000 */ void* (*__vecDelDtor)(_A0x71ce6e17__DeepCopyStream* self, unsigned int flags);
    /* 001 */ bool (*Load1)(_A0x71ce6e17__DeepCopyStream* self, NiBinaryStream* stream);
    /* 002 */ bool (*Load2)(_A0x71ce6e17__DeepCopyStream* self, char* buffer, uint64_t len);
    /* 003 */ bool (*Load3)(_A0x71ce6e17__DeepCopyStream* self, const char* path);
    /* 004 */ bool (*Save1)(_A0x71ce6e17__DeepCopyStream* self, NiBinaryStream* stream);
    /* 005 */ bool (*Save2)(_A0x71ce6e17__DeepCopyStream* self, void* path, void* len);
    /* 006 */ bool (*Save3)(_A0x71ce6e17__DeepCopyStream* self, const char* path);
    /* 007 */ void* Unk_07;
    /* 008 */ bool (*RegisterFixedString)(_A0x71ce6e17__DeepCopyStream* self, void* fixedString);
    /* 009 */ bool (*RegisterSaveObject)(_A0x71ce6e17__DeepCopyStream* self, NiObject* object);
    /* 00A */ bool (*ChangeObject)(_A0x71ce6e17__DeepCopyStream* self, NiObject* object);
    /* 00B */ uint32_t (*GetLinkIDFromObject)(_A0x71ce6e17__DeepCopyStream* self, NiObject* object);
    /* 00C */ void (*SaveLinkID)(_A0x71ce6e17__DeepCopyStream* self, NiObject* object);
    /* 00D */ bool (*LoadHeader)(_A0x71ce6e17__DeepCopyStream* self);
    /* 00E */ void (*SaveHeader)(_A0x71ce6e17__DeepCopyStream* self);
    /* 00F */ bool (*LoadStream)(_A0x71ce6e17__DeepCopyStream* self);
    /* 010 */ void (*SaveStream)(_A0x71ce6e17__DeepCopyStream* self);
    /* 011 */ void (*RegisterObjects)(_A0x71ce6e17__DeepCopyStream* self);
    /* 012 */ void (*LoadTopLevelObjects)(_A0x71ce6e17__DeepCopyStream* self);
    /* 013 */ void (*SaveTopLevelObjects)(_A0x71ce6e17__DeepCopyStream* self);
    /* 014 */ bool (*LoadObject)(_A0x71ce6e17__DeepCopyStream* self);
    /* 015 */ uint64_t (*PreSaveObjectSizeTable)(_A0x71ce6e17__DeepCopyStream* self);
    /* 016 */ bool (*SaveObjectSizeTable)(_A0x71ce6e17__DeepCopyStream* self, uint64_t size);
    /* 017 */ bool (*LoadObjectSizeTable)(_A0x71ce6e17__DeepCopyStream* self);
};
static_assert(sizeof(_A0x71ce6e17__DeepCopyStream_vtbl) == 0xC0, "_A0x71ce6e17__DeepCopyStream vtable");

struct _A0x71ce6e17__DeepCopyStream : public NiStream {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~_A0x71ce6e17__DeepCopyStream();     // slot 000
    virtual bool LoadHeader() override;                 // slot 00D  retail: sub_140edd0c0
    virtual void SaveHeader() override;                 // slot 00E  retail: sub_140edd620

    // flat union member was: const _A0x71ce6e17__DeepCopyStream_vtbl* vtbl; // classhdr: vtable access

};

static_assert(sizeof(_A0x71ce6e17__DeepCopyStream) == 0x620, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, header) == 0x08, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, groups) == 0xD0, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, objectGroups) == 0xE8, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, nifMaxVersion) == 0x100, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, nifMaxUserDefinedVersion) == 0x104, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, inputFilePath) == 0x108, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, saveLittleEndian) == 0x20C, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, sourceIsLittleEndian) == 0x20D, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, unk20E) == 0x20E, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, searchPath) == 0x210, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, objects) == 0x218, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, objectSizes) == 0x238, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, topObjects) == 0x258, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, fixedStrings) == 0x278, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, iStr) == 0x298, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, oStr) == 0x2A0, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, linkIndex) == 0x2A8, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, linkBlockIndex) == 0x2AC, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, registerMap) == 0x2B0, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, niAVObjectFlags) == 0x2D0, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, niTimeControllerFlags) == 0x2D2, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, niPropertyFlags) == 0x2D4, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, backgroundLoadStatus) == 0x2D8, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, backgroundLoadExitStatus) == 0x2DC, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, load) == 0x2E0, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, link) == 0x2E4, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, postLink) == 0x2E8, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, loadThread) == 0x2F0, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, backgroundLoadProcedure) == 0x2F8, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, unk300) == 0x300, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, unk304) == 0x304, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, unk308) == 0x308, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, lastLoadedRTTI) == 0x30C, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, lastError) == 0x410, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, lastErrorMessage) == 0x414, "_A0x71ce6e17__DeepCopyStream layout");
static_assert(offsetof(_A0x71ce6e17__DeepCopyStream, filePath) == 0x518, "_A0x71ce6e17__DeepCopyStream layout");
