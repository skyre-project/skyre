// hkDataWorldNative -- Havok class: no hkClass table in the exe: names and offsets: HAVOK_SDK
// (src: HAVOK_SDK; 367 of the 368 classes both describe agree exactly), bases from the exe's RTTI.
// First generated from CommonLib-based layout data; hand-maintained since
// CLASS MODE: virtual slots and the methods of src/middleware/havok/hkDataWorldNative/hkDataWorldNative.cpp;
// keep it in step with the class file.
#pragma once
#include <stddef.h>
#include <stdint.h>
#include "types/_nested.h"
#include "skd.h"
#include "types/_hk.h"


struct hkDataWorldNative {
    // virtual functions in retail slot order (implicit vtable pointer at 00)

    unsigned char __vftable[0x1];                     // 00  void*

    // ---- class methods (classhdr.py) ----
    SKD_METHOD char* getContents(char* buf /* src: GUESS (low) */);             // sub_140c64120
    SKD_METHOD long long newObject(char* klass);        // sub_140c641a0
    SKD_METHOD void findAllClasses(void* a2__p);        // sub_140c642b0
    SKD_METHOD void* findClass(void* name /* name src: FO4_PDB */); // sub_140c643e0
    SKD_METHOD char* findObject(char* self, char* handle); // sub_140c644a0
    unsigned char _pad_1[0x7];
    uint32_t unk08;                           // 08
    unsigned char _pad_C[0x4];
    void* classNameRegistry;                  // 10  // src: GUESS (confidence: medium) (looks classes up by their name)
    void* vtableClassRegistry;                // 18  // src: GUESS (confidence: medium) (finds the class of an instance by its virtual table)
    unsigned char classMap[0x18];             // 20  // src: GUESS (confidence: low) (embedded hash map whose owned entries are deleted with the world)
    void* rootObject;                         // 38  // src: GUESS (confidence: low) (object handed in with its class, cleared if class not found)
    void* unk40;                              // 40
    uint8_t unk48;                            // 48
    unsigned char _pad_49[0x7];
};

static_assert(sizeof(hkDataWorldNative) == 0x50, "hkDataWorldNative layout");
static_assert(offsetof(hkDataWorldNative, unk08) == 0x08, "hkDataWorldNative layout");
static_assert(offsetof(hkDataWorldNative, classNameRegistry) == 0x10, "hkDataWorldNative layout");
static_assert(offsetof(hkDataWorldNative, vtableClassRegistry) == 0x18, "hkDataWorldNative layout");
static_assert(offsetof(hkDataWorldNative, classMap) == 0x20, "hkDataWorldNative layout");
static_assert(offsetof(hkDataWorldNative, rootObject) == 0x38, "hkDataWorldNative layout");
static_assert(offsetof(hkDataWorldNative, unk40) == 0x40, "hkDataWorldNative layout");
static_assert(offsetof(hkDataWorldNative, unk48) == 0x48, "hkDataWorldNative layout");
