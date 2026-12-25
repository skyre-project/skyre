// name: Scaleform::String::String  // src: FO4_PDB (Scaleform::String::String, callgraph sim 0.89)
// Makes one string of three texts; each of them may be null.
#include <string.h>
#include "gfx_text.h"
#include "global_names.h"  // global names

extern "C" gfx::StringData* GString_AllocDataCopy2(gfx::String* self, GMemoryHeap* heap, size_t size, size_t flag, const char* first,
                                                   size_t firstSize, const char* second, size_t secondSize);  // GString::AllocDataCopy2

static __forceinline size_t LengthOf(const char* text) { return text ? strlen(text) : 0; }

extern "C" gfx::String* sub_140cfc790(gfx::String* self, const char* pdata1 /* name src: FO4_PDB */, const char* pdata2 /* name src: FO4_PDB */,
                                      const char* pdata3 /* name src: FO4_PDB */) {
    const size_t size1 = LengthOf(pdata1);
    const size_t size2 = LengthOf(pdata2);
    const size_t size3 = LengthOf(pdata3);
    gfx::StringData* data = GString_AllocDataCopy2(self, GMemory_pGlobalHeap, size1 + size2 + size3, 0, pdata1, size1, pdata2, size2);
    memcpy(data->text + size1 + size2, pdata3, size3);
    self->dataAndHeapType = (uintptr_t)data;
    return self;
}
