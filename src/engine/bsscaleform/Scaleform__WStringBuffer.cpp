// Scaleform__WStringBuffer: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/Scaleform__WStringBuffer.h
#include "types/Scaleform__WStringBuffer.h"
#include <stdint.h>
#include "skd_ints.h"
namespace {
struct WCharBuf {
    wchar_t* data;
    int64_t size;
};
}

// sub_140e2e860  name: Scaleform::WStringBuffer::StripTrailingNewLines  // src: FO4_PDB (Scaleform::WStringBuffer::StripTrailingNewLines, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.888), agrees with candidate rank 1)
// sub_140e2e860: strips trailing '\n' and '\r' from a wchar_t buffer/array.
void Scaleform__WStringBuffer::StripTrailingNewLines() {
    SKD_FN(140e2e860);
    WCharBuf* buf = (WCharBuf*)this;
    s64 len = buf->size;
    if (len > 0 && buf->data[len - 1] == 0)
        --len;

    for (s64 i = len - 1; i >= 0; --i) {
        wchar_t* p = &buf->data[i];
        wchar_t c = *p;
        if (c != L'\n' && c != L'\r')
            break;
        --buf->size;
        *p = 0;
    }
}
