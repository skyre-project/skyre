// havok_data_world.h -- the objects of a tag file while they have no C++ class yet: every object and class is a dictionary of
// named values. Names and class names are stored once ("interned"), so comparing two of them means comparing pointers.
// Names src: HAVOK_SDK (hkDataObject, hkDataClass, hkDataArray), HAVOK_SDK functions (hkDataWorldDict::ObjectTracker::intern) and
// GUESS (confidence: high) for the fields (how the code uses them)
#pragma once
#include <stddef.h>
#include "havok_object.h"
#include "havok_string_map.h"
#include "types/hkDataClass.h"
#include "types/hkDataClassImpl.h"
#include "types/hkDataObject.h"
#include "types/hkDataWorldDict.h"

extern "C" char* hkString_strDup_a5e80(const char* text);  // 140aa5e80: hkString::strDup

namespace havok {

struct ObjectTracker {           // hkDataWorldDict::ObjectTracker
    unsigned char unk00[0x78];   // 00
    unsigned char names[1];      // 78  hkStringMap: every name that was ever used
};

struct InternedName {        // `anonymous namespace'::InternedStringHandle points to it
    ObjectHeader header;     // 00
    const char* text;        // 10
};

struct DictClass {           // hkDataClassDict
    ObjectHeader header;     // 00
    hkDataWorldDict* world;  // 10
    InternedName* name;      // 18
};

struct DictValue {
    const char* name;        // 00
    union {                  // 08
        long long integer;
        float real;
    };
};

struct DictObject {          // hkDataObjectDict
    ObjectHeader header;     // 00
    DictClass* type;         // 10
    DictValue* values;       // 18
};

static_assert(sizeof(DictValue) == 0x10 && offsetof(DictObject, values) == 0x18 && offsetof(DictClass, name) == 0x18, "data world layout");

__forceinline ObjectTracker* TrackerOf(const hkDataWorldDict* world) { return (ObjectTracker*)world->tracker; }

// The stored copy of a name.
__forceinline const char* Intern(ObjectTracker* tracker, const char* name) {
    if (!name) return nullptr;
    const char* known = (const char*)hkCachedHashMap_getWithDefault(tracker->names, name, 0);
    if (known) return known;
    known = hkString_strDup_a5e80(name);
    hkCachedHashMap_insert_b5b10(tracker->names, known, (unsigned long long)known);
    return known;
}

}  // namespace havok
