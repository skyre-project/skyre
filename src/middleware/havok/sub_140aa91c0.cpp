// name: hkStatisticsCollectorUtil::_addArrayContents  // src: LE_MAP (?_addArrayContents@hkStatisticsCollectorUtil@@KAXABVhkClassMember@@PAXHPAVhkStatisticsCollector@@@Z, matched by call graph: the one unmatched caller of a matched callee)
// Counts the memory that the elements of an array refer to: objects that are pointed to, the members of structures, and texts.
#include "havok_class_member.h"

struct hkStatisticsCollector;

extern "C" void hkStatisticsCollectorUtil_addHomogeneousArrayContents(const char* name, const hkClass* type, const void* objects, int count, hkStatisticsCollector* collector);  // 140aa92e0: structures
extern "C" void hkStatisticsCollectorUtil_addObjectContents(const char* name, const void* object, const hkClass* type, hkStatisticsCollector* collector);  // 140aa94c0: one object
extern "C" void hkStatisticsCollectorUtil_addCstring(const hkClassMember* member, const char* text, hkStatisticsCollector* collector);  // 140aa9540: one text
extern "C" const char* crt_findObjectName(const void* object, const hkClass* type);  // 140aa95c0: the object's own name, or null
extern "C" void hkStatisticsCollector_addStringPtr(hkStatisticsCollector* collector, const char* name, const void* stringPtr);  // 140ab0760

extern "C" void sub_140aa91c0(const hkClassMember* member, const void* const* elements, int count, hkStatisticsCollector* collector) {
    if (count <= 0)
        return;
    const auto& memberName = *(const char* const*)member;
    constexpr size_t kElementType = 0x19;  // in the member
    switch (((const unsigned char*)member)[kElementType]) {
    case havok::kTypePointer:
        if (const hkClass* type = hkClassMember_getStructClass(member)) {
            for (int i = 0; i < count; ++i) {
                const char* name = crt_findObjectName(elements[i], type);
                hkStatisticsCollectorUtil_addObjectContents(name ? name : memberName, elements[i], type, collector);
            }
        }
        break;
    case havok::kTypeStruct:
        if (const hkClass* type = hkClassMember_getStructClass(member))
            hkStatisticsCollectorUtil_addHomogeneousArrayContents(memberName, type, elements, count, collector);
        break;
    case havok::kTypeCString:
        for (int i = 0; i < count; ++i)
            hkStatisticsCollectorUtil_addCstring(member, (const char*)elements[i], collector);
        break;
    case havok::kTypeStringPtr:
        for (int i = 0; i < count; ++i)
            hkStatisticsCollector_addStringPtr(collector, memberName, &elements[i]);
        break;
    }
}
