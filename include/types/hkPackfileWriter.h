// hkPackfileWriter -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkPackfileWriter/hkPackfileWriter.cpp;
// keep it in step with the class file.
// REAL BASES: hkReferencedObject at 00 as the exe's RTTI records them; their members and
// virtual slots are inherited, not repeated here.
// inherit.py: bases at hkReferencedObject=0
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"
#include "types/hkPackfileWriter__Options.h"
#include "types/hkReferencedObject.h"

struct hkClass;
struct hkPackfileWriter__PendingWrite;
struct hkStreamWriter;
struct hkVariant;
struct hkVtableClassRegistry;
struct hkPackfileWriter;

struct hkPackfileWriter_vtbl {
    /* 000 */ void* (*__vecDelDtor)(hkPackfileWriter* self, unsigned int flags);
    /* 001 */ void* (*getClassType)(hkPackfileWriter* self);
    /* 002 */ void (*calcContentStatistics)(hkPackfileWriter* self, void* collector, void* class_);
    /* 003 */ void (*setContentsWithRegistry)(hkPackfileWriter* self, void* object, hkClass* klass, hkVtableClassRegistry* registry, void* addListen);
    /* 004 */ void (*setContents)(hkPackfileWriter* self, void* object, hkClass* klass, void* addListen);
    /* 005 */ void (*addImport)(hkPackfileWriter* self, void* object, const char* id);
    /* 006 */ void (*addExport)(hkPackfileWriter* self, void* object, const char* id);
    /* 007 */ int32_t (*save)(hkPackfileWriter* self, hkStreamWriter* stream, void* options);
    /* 008 */ void (*addSection)(hkPackfileWriter* self, const char* sectionTag);
    /* 009 */ void (*setSectionForPointer)(hkPackfileWriter* self, void* ptr, const char* sectionTag);
    /* 00A */ void (*setSectionForClass)(hkPackfileWriter* self, hkClass* k, const char* sectionTag);
};
static_assert(sizeof(hkPackfileWriter_vtbl) == 0x58, "hkPackfileWriter vtable");

struct hkPackfileWriter : public hkReferencedObject {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~hkPackfileWriter();                 // slot 000
    virtual SKD_METHOD int setContentsWithRegistry(unsigned long long pointer /* name src: FO4_PDB */, unsigned long long klass /* name src: FO4_PDB */, hkVtableClassRegistry* classRegistry /* src: FO4_PDB */ /* name src: FO4_PDB */, void* addListener /* name src: FO4_PDB */); // slot 003  sub_140c58f70
    virtual SKD_METHOD long long setContents(void* object /* name src: FO4_PDB */, hkClass* klass /* src: FO4_PDB */ /* name src: FO4_PDB */, void* addListen /* name src: FO4_PDB */); // slot 004  sub_140c59040
    virtual SKD_METHOD long long addImport(unsigned long long object /* name src: FO4_PDB */, unsigned long long id /* name src: FO4_PDB */); // slot 005  sub_140c590b0
    virtual void addExport(void* object, const char* id); // slot 006
    virtual int32_t save(hkStreamWriter* stream, void* options); // slot 007
    virtual void addSection(const char* sectionTag);    // slot 008
    virtual SKD_METHOD int setSectionForPointer(unsigned long long ptr /* name src: FO4_PDB */, unsigned long long sectionTag /* name src: FO4_PDB */); // slot 009  sub_140c59170
    virtual SKD_METHOD void setSectionForClass(char* k /* name src: FO4_PDB */, char* sectionTag /* name src: FO4_PDB */); // slot 00A  sub_140c591c0

    // flat union member was: const hkPackfileWriter_vtbl* vtbl;            // classhdr: vtable access

    clib::hkArrayOf<hkPackfileWriter__PendingWrite> pendingWrites; // 10
    clib::hkMapOf knownObjects;               // 20
    clib::hkMapOf imports;                    // 30
    clib::hkMapOf exports;                    // 40
    unsigned char knownClasses[0x18];                  // 50
    unsigned char knownEnums[0x18];                    // 68
    clib::hkMapOf replacements;               // 80
    clib::hkArrayOf<char*> knownSections;     // 90
    unsigned char sectionTagToIndex[0x18];             // A0
    clib::hkArrayOf<hkVariant> objectsWithUnregisteredClass; // B8
    int32_t contentsPtrPWIndex;               // C8
    int32_t contentsClassPWIndex;             // CC
    int32_t numDataInstances;                 // D0
    int32_t numClassInstances;                // D4
    clib::hkMapOf sectionOverrideByPointer;   // D8
    unsigned char sectionOverrideByType[0x18];         // E8
    clib::BV_hkPackfileWriter_pwIndexesFromReferencedPointer pwIndexesFromReferencedPointer; // 100  (view: our accesses)
    hkPackfileWriter__Options startOptions;   // 128

    // ---- class methods (classhdr.py) ----
    SKD_METHOD void* Destruct_140b98340(char deletingFlags); // sub_140b98340
    SKD_METHOD void addPendingWrite(uint64_t pointer /* name src: FO4_PDB */, hkClass* klass /* src: FO4_PDB */ /* name src: FO4_PDB */, unsigned long long pointerIn /* name src: FO4_PDB */, char* klassIn /* name src: FO4_PDB */, void* sectionTag /* name src: FO4_PDB */); // sub_140c59740
};

static_assert(sizeof(hkPackfileWriter) == 0x140, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, memSizeAndFlags) == 0x08, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, referenceCount) == 0x0A, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, pendingWrites) == 0x10, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, knownObjects) == 0x20, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, imports) == 0x30, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, exports) == 0x40, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, knownClasses) == 0x50, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, knownEnums) == 0x68, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, replacements) == 0x80, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, knownSections) == 0x90, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, sectionTagToIndex) == 0xA0, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, objectsWithUnregisteredClass) == 0xB8, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, contentsPtrPWIndex) == 0xC8, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, contentsClassPWIndex) == 0xCC, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, numDataInstances) == 0xD0, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, numClassInstances) == 0xD4, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, sectionOverrideByPointer) == 0xD8, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, sectionOverrideByType) == 0xE8, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, pwIndexesFromReferencedPointer) == 0x100, "hkPackfileWriter layout");
static_assert(offsetof(hkPackfileWriter, startOptions) == 0x128, "hkPackfileWriter layout");
