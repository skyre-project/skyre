// name: FixupGlobalReferences  // src: GUESS (confidence: medium) (writes pointers into a section from its list of global fixups)
// Writes the pointers from one section into others. A section without data gives null.
#include "types/hkPackfileSectionHeader.h"

namespace {
struct GlobalFixup {
    int from;                           // 00  from the section's data; -1 at the end
    int toSection;                      // 04
    int to;                             // 08
};
static_assert(sizeof(GlobalFixup) == 0xC, "GlobalFixup layout");
}  // namespace

extern "C" void sub_140c3d380(const hkPackfileSectionHeader* fixupSection, const hkPackfileSectionHeader* dataSection, const char* fixupFile, char* dataFile,
                              const hkPackfileSectionHeader* sections) {
    constexpr int kIntsPerFixup = 3;
    char* data = dataFile + dataSection->absoluteDataStart;
    auto* fixup = (const GlobalFixup*)(fixupFile + (fixupSection->absoluteDataStart + fixupSection->globalFixupsOffset));
    for (int read = 0; read < (fixupSection->virtualFixupsOffset - fixupSection->globalFixupsOffset) / (int)sizeof(int); read += kIntsPerFixup, ++fixup) {
        if (fixup->from == -1) continue;
        const hkPackfileSectionHeader& target = sections[fixup->toSection];
        const bool hasData = target.localFixupsOffset != 0;
        *(char**)(data + fixup->from) = hasData ? dataFile + (target.absoluteDataStart + fixup->to) : nullptr;
    }
}
