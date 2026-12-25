// InventoryUtils: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/InventoryUtils.h
#include "types/InventoryUtils.h"
#include "types/InventoryChanges.h"
#include "types/BGSKeyword.h"
#include <windows.h>
#include <stdint.h>
#include <intrin.h>
#include "mem_tag_field_vcall.h"
#include <stddef.h>
#include "skd_ints.h"
#include "global_names.h"  // global names
extern "C" char DAT_141805b38[];
namespace {
struct WornHasKeywordVisitor {
    void* vt;
    void* keyword;
    unsigned char result;
    ~WornHasKeywordVisitor() {}
};
}

// sub_14022b6d0  name: InventoryUtils::WornHasKeyword  // src: LE_MAP (?WornHasKeyword@InventoryUtils@@YA_NABVInventoryChanges@@PAVBGSKeyword@@@Z, matched within its source file (tools: small pool), confidence: medium: score 10.2, gap 4.3)
unsigned char InventoryUtils::WornHasKeyword(BGSKeyword* keyword /* src: GUESS (medium) */) {
    SKD_FN(14022b6d0);
    InventoryChanges* self = (InventoryChanges*)this;
    try {
        WornHasKeywordVisitor visitor;  // src: GUESS (high) local visitor passed to VisitWornItems
        visitor.vt = InventoryUtils_WornHasKeywordVisitor_vftable;  // visitor vtable (address constant)
        visitor.keyword = keyword;
        visitor.result = 0;
        self->VisitWornItems(&visitor);
        return visitor.result;
    } catch (...) {
        throw;
    }
}
