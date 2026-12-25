// BSScript::IVMSaveLoadInterface -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/engine/bsscript/BSScript__IVMSaveLoadInterface.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct SaveStorageWrapper;
struct BSScript__IVMSaveLoadInterface;

struct BSScript__Object;  // classhdr: method type
struct BSScript__IVMSaveLoadInterface_vtbl {
    /* 000 */ void* (*__vecDelDtor)(BSScript__IVMSaveLoadInterface* self, unsigned int flags);
    /* 001 */ void (*SaveGame)(BSScript__IVMSaveLoadInterface* self, SaveStorageWrapper* wrapper, void* handle, bool unk);
    /* 002 */ void (*LoadGame)(BSScript__IVMSaveLoadInterface* self, void* wrapper, void* handle);
    /* 003 */ void (*MarkSaveInvalid)(BSScript__IVMSaveLoadInterface* self, void* storage);
    /* 004 */ void* GetSaveGameVersion;
    /* 005 */ void (*CleanupSave)(BSScript__IVMSaveLoadInterface* self);
    /* 006 */ void* Unk_06;
    /* 007 */ void (*DropAllRunningData)(BSScript__IVMSaveLoadInterface* self);
    /* 008 */ void* Unk_08;
    /* 009 */ void* Unk_09;
    /* 00A */ void* Unk_0A;
    /* 00B */ void* Unk_0B;
    /* 00C */ void* Unk_0C;
    /* 00D */ void* Unk_0D;
    /* 00E */ void* Unk_0E;
    /* 00F */ bool (*GetStackByID)(BSScript__IVMSaveLoadInterface* self, uint32_t stackID, void* out);
    /* 010 */ void* GetWritableStringTable;
    /* 011 */ void* GetWritableStringTable2;
    /* 012 */ void* GetReadableStringTable;
    /* 013 */ void* (*GetWritableTypeTable)(BSScript__IVMSaveLoadInterface* self);
    /* 014 */ void* (*GetWritableTypeTable2)(BSScript__IVMSaveLoadInterface* self);
    /* 015 */ void* (*GetReadableTypeTable)(BSScript__IVMSaveLoadInterface* self);
    /* 016 */ bool (*CreateEmptyTasklet)(BSScript__IVMSaveLoadInterface* self, void* stack, void* out);
};
static_assert(sizeof(BSScript__IVMSaveLoadInterface_vtbl) == 0xB8, "BSScript__IVMSaveLoadInterface vtable");

struct BSScript__IVMSaveLoadInterface {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~BSScript__IVMSaveLoadInterface();   // slot 000
    virtual void SaveGame(SaveStorageWrapper* wrapper, void* handle, bool unk); // slot 001
    virtual void LoadGame(void* wrapper, void* handle); // slot 002
    virtual void MarkSaveInvalid(void* storage);        // slot 003
    virtual void GetSaveGameVersion();                  // slot 004  signature unknown
    virtual void CleanupSave();                         // slot 005
    virtual void Unk_06();                              // slot 006  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void DropAllRunningData();                  // slot 007
    virtual uint64_t Unk_08(BSScript__Object* a2);      // slot 008  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void Unk_09();                              // slot 009  signature unknown
    virtual bool Unk_0A(uint64_t a2, void* a3);         // slot 00A  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual uint64_t Unk_0B(void* a2);                  // slot 00B  signature: slot_sigs.csv (FO4_PDB: declared signature)
    virtual void Unk_0C();                              // slot 00C  signature unknown
    virtual void Unk_0D();                              // slot 00D  signature unknown
    virtual void Unk_0E();                              // slot 00E  signature unknown
    virtual bool GetStackByID(uint32_t stackID, void* out); // slot 00F
    virtual void GetWritableStringTable();              // slot 010  signature unknown
    virtual void GetWritableStringTable2();             // slot 011  signature unknown
    virtual void GetReadableStringTable();              // slot 012  signature unknown
    virtual void* GetWritableTypeTable();               // slot 013
    virtual void* GetWritableTypeTable2();              // slot 014
    virtual void* GetReadableTypeTable();               // slot 015
    virtual bool CreateEmptyTasklet(void* stack, void* out); // slot 016

    // flat union member was: const BSScript__IVMSaveLoadInterface_vtbl* vtbl; // classhdr: vtable access

    // ---- class methods (classhdr.py) ----
    SKD_METHOD BSScript__IVMSaveLoadInterface* sub_141497060(char flags /* src: GUESS (high) */); // sub_141497060
};

static_assert(sizeof(BSScript__IVMSaveLoadInterface) == 0x8, "BSScript__IVMSaveLoadInterface layout");
