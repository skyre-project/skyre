// NiTStringTemplateMap -- layout from CommonLib (powerof3 CommonLibSSE, GPL-3.0-or-later / CommonLibSSE-NG, MIT), flattened;
// checked against this codebase's accesses. First generated from CommonLib-based layout
// data; hand-maintained since.
// CLASS MODE: virtual slots and the methods of src/netimmerse/NiSystem/NiTStringTemplateMap/NiTStringTemplateMap.cpp, src/netimmerse/NiSystem/NiTStringTemplateMap/NiTStringTemplateMap_p2.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"

struct NiTStringTemplateMap;

struct Struct_140eea350;  // classhdr: method type
struct Opaque_140eea350_value;  // classhdr: method type
struct NiTStringTemplateMap_vtbl {
    /* 000 */ void* (*__vecDelDtor)(NiTStringTemplateMap* self, unsigned int flags);
    /* 001 */ void* KeyToHashIndex;  // src: FO4_PDB
    /* 002 */ void* IsKeysEqual;  // src: FO4_PDB
    /* 003 */ void* vf3;
    /* 004 */ void* ClearValue;
    /* 005 */ void* NewItem;  // src: FO4_PDB
    /* 006 */ void* DeleteItem;  // src: LE_MAP
};
static_assert(sizeof(NiTStringTemplateMap_vtbl) == 0x38, "NiTStringTemplateMap vtable");

struct NiTStringTemplateMap {
    // virtual functions in retail slot order (implicit vtable pointer at 00)
    virtual ~NiTStringTemplateMap();             // slot 000
    virtual void KeyToHashIndex();                      // slot 001  signature unknown
    virtual SKD_METHOD bool IsKeysEqual(const char* pcKey1 /* name src: FO4_PDB */, const char* pcKey2 /* name src: FO4_PDB */); // slot 002  sub_140ee9a40
    virtual void vf3();                                 // slot 003  signature unknown
    virtual void ClearValue();                                 // slot 004  signature unknown
    virtual void NewItem();                             // slot 005  signature unknown
    virtual void DeleteItem();                          // slot 006  signature unknown

    // flat union member was: const NiTStringTemplateMap_vtbl* vtbl;        // classhdr: vtable access

    uint32_t hashSize;                        // 08  std::uint32_t  // src: FO4_PDB +0x8 (old: unk08)
    unsigned char _pad_C[0x4];
    void* ppkHashTable;                       // 10  // src: FO4_PDB +0x10 (old: unk10)
    uint32_t allocator;                       // 18  std::uint32_t  // src: FO4_PDB +0x18 (old: unk18)
    unsigned char _pad_1C[0x4];
    bool _copy;                               // 20
    uint8_t _pad21;                           // 21  std::uint8_t
    uint16_t _pad22;                          // 22  std::uint16_t
    uint32_t _pad24;                          // 24  std::uint32_t

    // ---- class methods (classhdr.py) ----
    __declspec(noinline) void Destruct_140ee8c40() noexcept;               // sub_140ee8c40
    SKD_METHOD void Destruct_140ee8ce0();               // sub_140ee8ce0
    SKD_METHOD NiTStringTemplateMap* DeletingDtor_Char_UShort(unsigned int flags); // sub_140ee9490
    SKD_METHOD bool key_eq_Char_UShort(const char* pcKey1 /* name src: FO4_PDB */, const char* pcKey2 /* name src: FO4_PDB */); // sub_140ee9a20
    SKD_METHOD void SetValue(char* record__p /* src: GUESS (medium) */, const char* str /* src: GUESS (medium) */, short word /* src: GUESS (medium) */);      // sub_140eea2c0
    SKD_METHOD void Destruct_140f7ddb0();               // sub_140f7ddb0
    SKD_METHOD NiTStringTemplateMap* DeletingDtor_Char_NiSequence(unsigned int flag); // sub_140f7df60
    SKD_METHOD bool key_eq_Char_NiSequence(const char* pcKey1 /* name src: FO4_PDB */, const char* pcKey2 /* name src: FO4_PDB */); // sub_140f7e070
    SKD_METHOD long long SetValue(void* pkItem /* name src: FO4_PDB */, const char* pcKey /* name src: FO4_PDB */, void** val /* name src: FO4_PDB */); // sub_140f7e3e0
    SKD_METHOD NiTStringTemplateMap* DeletingDtor_Char_NiObject__cdeclvoid(int flags); // sub_140ee94d0
    SKD_METHOD void SetValue(Struct_140eea350* pkItem /* name src: FO4_PDB */, const char* pcKey /* name src: FO4_PDB */, Opaque_140eea350_value* val /* name src: FO4_PDB */); // sub_140eea350
};

static_assert(sizeof(NiTStringTemplateMap) == 0x28, "NiTStringTemplateMap layout");
static_assert(offsetof(NiTStringTemplateMap, hashSize) == 0x08, "NiTStringTemplateMap layout");
static_assert(offsetof(NiTStringTemplateMap, ppkHashTable) == 0x10, "NiTStringTemplateMap layout");
static_assert(offsetof(NiTStringTemplateMap, allocator) == 0x18, "NiTStringTemplateMap layout");
static_assert(offsetof(NiTStringTemplateMap, _copy) == 0x20, "NiTStringTemplateMap layout");
static_assert(offsetof(NiTStringTemplateMap, _pad21) == 0x21, "NiTStringTemplateMap layout");
static_assert(offsetof(NiTStringTemplateMap, _pad22) == 0x22, "NiTStringTemplateMap layout");
static_assert(offsetof(NiTStringTemplateMap, _pad24) == 0x24, "NiTStringTemplateMap layout");
