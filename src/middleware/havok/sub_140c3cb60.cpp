// name: LoadPackfileInPlace  // src: GUESS (confidence: medium) (HAVOK_SDK declares hkNativePackfileUtils::loadInPlace; the passes over the fix-ups of every section)
// Makes a packed file in memory usable where it is: puts the pointers of every section in place and finishes the objects. Gives
// the object on top, or null for a file that was loaded already.
#include "types/hkPackfileHeader.h"
#include "types/hkPackfileSectionHeader.h"
#include "types/hkTypeInfoRegistry.h"
#include "global_names.h"  // global names

namespace {
struct BuiltinTypeRegistry {  // hkBuiltinTypeRegistry
    virtual void Destroy(unsigned int flags);
    virtual const void* getClassType();
    virtual void calcContentStatistics(void* collector, const void* type);
    virtual hkTypeInfoRegistry* getLoadedObjectRegistry();  // 18
};
}  // namespace
extern "C" BuiltinTypeRegistry* DAT_143260f70;
extern "C" void hkNativePackfileUtils_ApplyLocalFixups(const hkPackfileSectionHeader* section, const hkPackfileSectionHeader* dataSection, int dataStart, const void* fixupFile, void* dataFile);  // 140c3d420
extern "C" void FixupGlobalReferences(const hkPackfileSectionHeader* section, const hkPackfileSectionHeader* dataSection, const void* fixupFile, void* dataFile,
                                      const hkPackfileSectionHeader* sections);
extern "C" void hkNativePackfileUtils_ApplyGlobalFixups(const hkPackfileSectionHeader* section, const hkPackfileSectionHeader* dataSection, const void* fixupFile, void* dataFile,
                                                        const hkPackfileSectionHeader* sections, void* finishedObjects, hkTypeInfoRegistry* types);

extern "C" void* sub_140c3cb60(hkPackfileHeader* file, int fileSize, hkTypeInfoRegistry* types) {
    constexpr int kLoaded = 1;

    auto* sections = file->numSections > 0 ? (hkPackfileSectionHeader*)(file + 1) : nullptr;
    if (file->flags & kLoaded) return nullptr;
    file->flags |= kLoaded;

    int contents = -1;
    for (int i = 0; i < file->numSections; ++i) {
        const int dataStart = sections[i].absoluteDataStart;
        if (i == file->contentsSectionIndex) contents = file->contentsSectionOffset + dataStart;
        hkNativePackfileUtils_ApplyLocalFixups(&sections[i], &sections[i], dataStart, file, file);  // pointers within the section
    }
    for (int i = 0; i < file->numSections; ++i)
        if (sections[i].virtualFixupsOffset != sections[i].globalFixupsOffset) FixupGlobalReferences(&sections[i], &sections[i], file, file, sections);

    if (!types) types = hkSingleton_hkBuiltinTypeRegistry_s_instance->getLoadedObjectRegistry();
    for (int i = 0; i < file->numSections; ++i)
        if (sections[i].exportsOffset != sections[i].virtualFixupsOffset) hkNativePackfileUtils_ApplyGlobalFixups(&sections[i], &sections[i], file, file, sections, nullptr, types);
    return (char*)file + contents;
}
