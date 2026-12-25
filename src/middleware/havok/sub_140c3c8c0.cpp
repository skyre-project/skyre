// name: hkNativePackfileUtils::getRequiredSize  // src: GUESS (confidence: high) (the library declares it; adds up what loading keeps of every section)
// How much memory a packfile needs once it is loaded: headers, the data of the sections, exports and imports, and one entry per
// object with a vtable. The fixups are not kept.
#include "types/hkPackfileHeader.h"
#include "types/hkPackfileSectionHeader.h"

extern "C" long long sub_140c3c8c0(const hkPackfileHeader* file) {
    constexpr int kVirtualFixupBytes = 12;
    constexpr int kFinishEntryBytes = 16;
    constexpr int kHeaderBytes = 3 * kFinishEntryBytes;  // of a section; the file's own header counts as one more
    const auto* sections = (const hkPackfileSectionHeader*)(file + 1);
    unsigned int dataBytes = 0;
    unsigned int numVirtualFixups = 0;
    for (int i = 0; i < file->numSections; ++i) {
        const hkPackfileSectionHeader& section = sections[i];
        numVirtualFixups += (section.exportsOffset - section.virtualFixupsOffset) / kVirtualFixupBytes;
        dataBytes += section.localFixupsOffset + (section.endOffset - section.exportsOffset);
    }
    return dataBytes + kHeaderBytes * ((long long)file->numSections + 1) + (long long)numVirtualFixups * kFinishEntryBytes;
}
