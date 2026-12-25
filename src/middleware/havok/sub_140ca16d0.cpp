// name: hkPackfileSectionHeader::getImports  // src: HAVOK_SDK (called from a matched function 0.784, 1 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared void hkPackfileSectionHeader::getImports(void const *,hkArray<hkResource::Import,hkContainerHeapAllocator> &)const)
// Lists the objects that this section of a packfile needs from others: their names and the places that point to them.
#include "havok_object.h"
#include "types/hkPackfileSectionHeader.h"
#include "types/hkResource__Import.h"

extern "C" int extractAndAdvance_int(const char* data, int* position);  // 140ca17b0: reads a number
extern "C" const char* extractAndAdvanceString(const char* data, int* position);  // 140ca17c0: reads a text

extern "C" void sub_140ca16d0(const hkPackfileSectionHeader* self, char* sectionData, clib::hkArrayOf<hkResource__Import>* imports) {
    const char* entries = sectionData + self->importsOffset;
    int position = 0;
    while (position < self->endOffset - self->importsOffset) {
        const int offset = extractAndAdvance_int(entries, &position);
        if (offset == -1) break;
        const char* name = extractAndAdvanceString(entries, &position);
        havok::ReserveOneMore<(int)sizeof(hkResource__Import)>(*imports);
        hkResource__Import& import = imports->items[imports->size++];
        import.location = sectionData + offset;
        import.name = (char*)name;
    }
}
