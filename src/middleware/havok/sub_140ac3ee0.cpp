// name: hkTrackerLayoutCalculator::_calcMemberNames  // src: FO4_PDB (hkTrackerLayoutCalculator::_calcMember..., matching code, ; calcMemberNames, sub_140ac3020, calls it)
// Collects the names of all pointers inside a type, in the order of calcMembers: "a.b[2]".
#include "havok_string_buf.h"
#include "havok_tracker_layout.h"

extern "C" void crt_addName(hkStringBuf* path, clib::hkArrayOf<char>* names, clib::hkArrayOf<int>* offsets);  // 140ac45e0: _addName
extern "C" void crt_concatMemberName(const char* memberName, int memberIndex, hkStringBuf* path);  // 140ac46b0: _concatMemberName
extern "C" void hkStringBuf_chompEnd(hkStringBuf* self, int count);  // 140aae210: chompEnd

extern "C" void sub_140ac3ee0(hkTrackerLayoutCalculator* self, const hkTrackerTypeTreeNode* type, hkStringBuf* path, clib::hkArrayOf<char>* names,
                              clib::hkArrayOf<int>* offsets) {
    if (!type) {
        crt_addName(path, names, offsets);
        return;
    }
    switch (type->type) {
    case havok::kTrackerPointer:
    case havok::kTrackerReference:
        crt_addName(path, names, offsets);
        break;
    case havok::kTrackerClassTemplate:
    case havok::kTrackerNamed:
    case havok::kTrackerClass:
        if (const hkTrackerTypeLayout* layout = hkTrackerLayoutCalculator_getLayout(self, type)) {
            for (int i = 0; i < layout->members.size; ++i) {
                const hkTrackerTypeLayout__Member& member = layout->members.items[i];
                const int length = path->string.size;
                crt_concatMemberName(member.name, i, path);
                sub_140ac3ee0(self, member.type, path, names, offsets);
                hkStringBuf_chompEnd(path, path->string.size - length);
            }
        }
        break;
    case havok::kTrackerArray: {
        const int count = type->dimension;
        const hkTrackerTypeTreeNode* element = type->contains;
        if (hkTrackerLayoutCalculator_calcTypeSize(self, element) < havok::kPointerSize)
            break;
        for (int i = 0; i < count; ++i) {
            const int length = path->string.size;
            hkStringBuf_append(path, "[", -1);
            hkStringBuf_appendPrintf(path, "%i", i);
            hkStringBuf_append(path, "]", -1);
            sub_140ac3ee0(self, element, path, names, offsets);
            hkStringBuf_chompEnd(path, path->string.size - length);
        }
        break;
    }
    }
}
