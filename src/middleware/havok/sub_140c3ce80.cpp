// name: hkNativePackfileUtils::unloadInPlace  // src: FO4_PDB (hkNativePackfileUtils::unloadInPlace, obj order: same position between paired neighbours, sim 0.62)
// Destroys what the objects of a loaded packfile own: calls the clean-up function of the type of every object with a vtable.
#include "types/hkPackfileHeader.h"
#include "types/hkPackfileSectionHeader.h"

struct hkTypeInfo;

namespace {
struct FinishedObject {  // a virtual fixup after loading
    int objectOffset;                   // 00  from the section's data; -1 at the end
    unsigned int typeInfoHigh;          // 04  the two halves of the hkTypeInfo*
    unsigned int typeInfoLow;           // 08

    __forceinline const hkTypeInfo* TypeInfo() const { return (const hkTypeInfo*)((unsigned long long)typeInfoHigh << 32 | typeInfoLow); }
};
static_assert(sizeof(FinishedObject) == 0xC, "FinishedObject layout");
}  // namespace

extern "C" void sub_140c01330(const hkTypeInfo* self, void* object);  // hkTypeInfo::cleanupLoadedObject

extern "C" void sub_140c3ce80(hkPackfileHeader* file) {
    constexpr int kIntsPerFixup = 3;
    char* base = (char*)file;
    auto* sections = (const hkPackfileSectionHeader*)(file + 1);
    for (int i = 0; i < file->numSections; ++i) {
        const hkPackfileSectionHeader& section = sections[i];
        auto* fixup = (const FinishedObject*)(base + (section.absoluteDataStart + section.virtualFixupsOffset));
        for (int read = 0; read < (section.exportsOffset - section.virtualFixupsOffset) / (int)sizeof(int); read += kIntsPerFixup, ++fixup)
            if (fixup->objectOffset != -1) sub_140c01330(fixup->TypeInfo(), base + section.absoluteDataStart + fixup->objectOffset);
    }
}
