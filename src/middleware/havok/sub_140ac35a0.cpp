// name: hkTrackerLayoutCalculator::isDerived  // src: HAVOK_SDK (similar code, object vote 0.952, 2 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkBool hkTrackerLayoutCalculator::isDerived(hkSubString const &,hkSubString const &)const)
// Whether a class is another one or has it among its parents.
// compiler: Visual C++ 2015 (the original was built with it, docs/compilers.md)
#include "types/hkTrackerLayoutCalculator.h"
#include "types/hkSubString.h"

struct ClassDefinition {  // hkMemoryTracker::ClassDefinition
    unsigned char unk00[0x20];          // 00
    const char* parentName;             // 20
};
struct hkMemoryTracker;
extern "C" hkMemoryTracker* hkMemoryTracker_getInstance();  // 140ac2240: hkMemoryTracker::getInstance
extern "C" const ClassDefinition* hkMemoryTracker_findClassDefinition_c21e0(hkMemoryTracker* self, const hkSubString* className);  // 140ac21e0: findClassDefinition
extern "C" const ClassDefinition* hkMemoryTracker_findClassDefinition_c2210(hkMemoryTracker* self, const char* className);  // 140ac2210: findClassDefinition
extern "C" bool* hkSubString_equals_bb4e0(const hkSubString* text, bool* isEqual, const hkSubString* other);  // 140abb4e0
extern "C" bool* hkSubString_equals_bb490(const hkSubString* text, bool* isEqual, const char* other);  // 140abb490

extern "C" bool* sub_140ac35a0(hkTrackerLayoutCalculator* self, bool* isDerived, const hkSubString* className, const hkSubString* baseName) {
    bool isEqual;
    if (*hkSubString_equals_bb4e0(className, &isEqual, baseName)) {
        *isDerived = true;
        return isDerived;
    }

    hkMemoryTracker* tracker = hkMemoryTracker_getInstance();
    const ClassDefinition* definition = hkMemoryTracker_findClassDefinition_c21e0(tracker, className);
    while (definition && definition->parentName) {
        const char* parentName = definition->parentName;
        if (*hkSubString_equals_bb490(baseName, &isEqual, parentName)) {
            *isDerived = true;
            return isDerived;
        }
        definition = hkMemoryTracker_findClassDefinition_c2210(tracker, parentName);
    }
    *isDerived = false;
    return isDerived;
}
