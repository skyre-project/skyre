// name: retargetClassInplace  // src: LE_MAP (matching code,  call graph, the one unmatched caller of a matched callee)
// sub_140b2f920: lays a class out again for other layout rules (pointer size, padding reuse, empty bases): first the
// classes of its members not laid out yet (when asked), then, from the root of its hierarchy down, every class's
// vtable pointers and declared members get offsets in turn, and every class its size. The class goes into the set of
// classes done.
#include "havok_object.h"
#include "types/hkClass.h"
#include "types/_hk.h"
#include "types/_nested.h"
#include "types/hkClassMember.h"
#include "types/hkStructureLayout__LayoutRules.h"
#include "global_names.h"  // global names

namespace {


const int kReservedClasses = 16;  // src: GUESS (high)
}

extern "C" char DAT_1420bce00[];  // the allocator of temporary containers
extern "C" unsigned long long hkMapBase_insert_a6a60(clib::hkMapOf* map, void* allocator, unsigned long long key, unsigned long long value);  // 140aa6a60: hkMapBase::insert
extern "C" int hkMapBase_findKey(const clib::hkMapOf* map, unsigned long long key);  // 140aa6700: hkMapBase::findKey
extern "C" int hkClass_getNumMembers(const hkClass* klass);  // 140ab1b50: hkClass::getNumMembers
extern "C" const hkClassMember* hkClass_getMember_b1a40(const hkClass* klass, int index);  // 140ab1a40: hkClass::getMember  src: GUESS (high)
extern "C" hkClass* hkClassMember_getStructClass(const hkClassMember* member);  // 140ab1030: hkClassMember::getClass  src: GUESS (high)
extern "C" void hkArrayBase_hkClass_insertAt_2f4c0(clib::hkArray* array, void* allocator, int index, hkClass* const* value);  // 140b2f4c0: hkArrayBase<hkClass*>::_insertAt
extern "C" hkClass* hkClass_getParent_b16d0(const hkClass* klass);  // 140ab16d0: hkClass::getParent  src: GUESS (high)
extern "C" int hkClass_GetNumImplementedInterfaces(const hkClass* klass);  // 140ab17f0: hkClass::getNumDeclaredInterfaces  src: GUESS (medium)
extern "C" int hkClass_getNumDeclaredMembers(const hkClass* klass);  // 140ab1ca0: hkClass::getNumDeclaredMembers  src: GUESS (high)
extern "C" hkClassMember* hkClass_getDeclaredMember(const hkClass* klass, int index);  // 140ab1b80: hkClass::getDeclaredMember  src: GUESS (high)
extern "C" int getLayoutAlignment(const hkClassMember* member, unsigned int type, unsigned int bytesInPointer);  // 140b2f7e0: getLayoutAlignment
extern "C" void sub_140b2fc40(hkClassMember* member, unsigned int offset);  // hkClassMember::setOffset  src: GUESS (high)
extern "C" int hkStructureLayout_getMemberSize(const hkClassMember* member, const hkStructureLayout__LayoutRules* rules, unsigned int type);  // 140b2f5d0: hkStructureLayout::getMemberSize
extern "C" int hkClass_getObjectSize(const hkClass* klass);  // 140ab1cb0: hkClass::getObjectSize  src: GUESS (high)
extern "C" void hkClass_setObjectSize(hkClass* klass, int size);  // 140ab1cc0: hkClass::setObjectSize  src: GUESS (high)

extern "C" void sub_140b2f920(hkClass* klass /* src: GUESS (high) */, const hkStructureLayout__LayoutRules* rules /* src: GUESS (high) */,
                              clib::hkMapOf* done /* src: GUESS (high) */, unsigned int recurse /* src: GUESS (high) */) {
    hkMapBase_insert_a6a60(done, hkContainerHeapAllocator_s_alloc, (unsigned long long)klass, 0);
    if (recurse) {
        const int numMembers = hkClass_getNumMembers(klass);
        for (int i = 0; i < numMembers; ++i) {
            const hkClassMember* member = hkClass_getMember_b1a40(klass, i);
            if (member->class_ && hkMapBase_findKey(done, (unsigned long long)hkClassMember_getStructClass(member)) > done->hashMod)
                sub_140b2f920(hkClassMember_getStructClass(member), rules, done, recurse);
        }
    }

    // the hierarchy, root first
    clib::hkArray hierarchy;
    hierarchy.data = nullptr;
    hierarchy.size = 0;
    hierarchy.capacityAndFlags = havok::kArrayDontFree;
    hkArrayUtil_reserve(hkContainerTempAllocator_s_alloc, &hierarchy, kReservedClasses, sizeof(hkClass*));
    for (hkClass* c = klass; c; c = hkClass_getParent_b16d0(c))
        hkArrayBase_hkClass_insertAt_2f4c0(&hierarchy, hkContainerTempAllocator_s_alloc, 0, &c);

    int offset = 0;
    int alignment = 1;
    const int pointerBytes = rules->bytesInPointer;
    for (int i = 0; i < hierarchy.size; ++i) {
        hkClass* c = ((hkClass **)hierarchy.data)[i];
        for (int j = 0; j < hkClass_GetNumImplementedInterfaces(c); ++j) {  // a vtable pointer per interface
            if (offset % pointerBytes)
                offset += pointerBytes - offset % pointerBytes;
            offset += pointerBytes;
            alignment = pointerBytes <= alignment ? alignment : pointerBytes;
        }
        for (int j = 0; j < hkClass_getNumDeclaredMembers(c); ++j) {
            hkClassMember* member = hkClass_getDeclaredMember(c, j);
            if (offset == 0 && i != 0 && !rules->emptyBaseClassOptimization)
                offset = 1;  // an empty base still takes a byte
            const int memberAlignment = getLayoutAlignment(member, member->type, rules->bytesInPointer);
            if (memberAlignment > alignment)
                alignment = memberAlignment;
            if (offset % memberAlignment)
                offset += memberAlignment - offset % memberAlignment;
            if (member->offset != offset)
                sub_140b2fc40(member, offset);
            offset += hkStructureLayout_getMemberSize(member, rules, member->type);
        }
        int size = offset;
        if (offset % alignment)
            size = alignment - offset % alignment + offset;
        const int objectSize = size ? size : 1;
        if (hkClass_getObjectSize(c) != objectSize)
            hkClass_setObjectSize(c, objectSize);
        if (!rules->reusePaddingOptimization)
            offset = size;
    }

    hierarchy.size = 0;
    if (hierarchy.capacityAndFlags >= 0)
        ((hkMemoryAllocator*)hkContainerTempAllocator_s_alloc)->bufFree(hierarchy.data, (hierarchy.capacityAndFlags & havok::kArrayCapacityMask) * (int)sizeof(hkClass*));
}
