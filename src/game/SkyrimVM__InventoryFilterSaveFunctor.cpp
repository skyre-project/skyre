// SkyrimVM__InventoryFilterSaveFunctor: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/SkyrimVM__InventoryFilterSaveFunctor.h
#include "types/SkyrimVM__InventoryFilterSaveFunctor.h"
#include "types/BSStorageDefs__StreamBuffer.h"
#include "types/SaveStorageWrapper.h"
#include "types/BSMemStorage.h"
#include <intrin.h>
namespace {
// Struct_1409e8510_recHolder: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_1409e8510_recHolder {
    void* filter;  // 00  src: GUESS (medium)
};
static_assert(sizeof(Struct_1409e8510_recHolder) == 0x8, "Struct_1409e8510_recHolder layout");
}
// Opaque_1409e8510_ctx: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_1409e8510_ctx;
extern "C" int BSStorage_PrepareStreamBuffer(void* s, unsigned long long n);  // 1402fec00
extern "C" int BSStream_WriteUInt32(void* self, unsigned int v);  // 1409b0ce0
extern "C" unsigned int SkyrimVM_InventoryFilter_SaveFormIDs(void* a, void* b);  // 1409eab50

// sub_1409e8510  name: SkyrimVM::InventoryFilterSaveFunctor::operator()  // src: LE_MAP (??RInventoryFilterSaveFunctor@SkyrimVM@@QAE?AW4ForEachResult@BSContainer@@_KABV?$BSTSmartPointer@VInventoryFilter@SkyrimVM@@UBSTSmartPointerIntrusiveRefCount@@@@@Z, best candidate within its source file (tools: small pool), confidence: medium: score 8.0, 2.4 above the next one)
bool SkyrimVM__InventoryFilterSaveFunctor::sub_1409e8510(void* ctx__p, void* recHolder__p) {
    SKD_FN(1409e8510);
    SkyrimVM__InventoryFilterSaveFunctor* self /* src: GUESS (medium) */ = this;
    Opaque_1409e8510_ctx* ctx /* src: GUESS (low) */ = (Opaque_1409e8510_ctx*)ctx__p;
    Struct_1409e8510_recHolder* recHolder /* src: GUESS (low) */ = (Struct_1409e8510_recHolder*)recHolder__p;
    bool ok = false;  // src: GUESS (medium) result of the child write
    if (self->succeeded) {
        char* child = (char*)self->unk10;  // src: GUESS (medium) nested object with a vtable
        char* stream = (char*)self->saveStream;  // src: GUESS (medium) stream passed to child
        ok = (*(unsigned char (**)(void*, void*, void*))(*(char**)child + 0x10))(child, stream, ctx) != 0;
    }
    self->succeeded = ok;
    unsigned* rec = (unsigned int*)recHolder->filter;  // src: GUESS (medium) record whose lists are written below
    if (rec) {
        if (ok) {
            BSMemStorage* out = (BSMemStorage*)self->saveStream;  // src: GUESS (medium) output stream
            unsigned value = rec[5] - rec[6];  // src: GUESS (low) size delta written as field
            if (out->swapBytes)
                value = _byteswap_ulong(value);
            if (((char*)out)[0x18] && out->streamBuffer) {
                if (!BSStorage_PrepareStreamBuffer(out, 4)) {
                    BSStorageDefs__StreamBuffer* buf = out->streamBuffer;  // src: GUESS (medium) direct write buffer
                    *(unsigned int*)buf->head = value;
                    *(char**)&buf->head += 4;
                    goto LABEL_14;
                }
            } else if (!out->Write(4, &value)) {
                goto LABEL_14;
            }
            self->succeeded = 0;
            return false;
        LABEL_14:
            if (!BSStream_WriteUInt32(out, rec[0x11] - rec[0x12])) {
                // ONE 0x10 visitor {stream v11; ok-flag v12 @+8}: sub_1409eab50 reads and writes the flag
                struct {
                    void* p;
                    char ok;
                } visitor = {((char*)out), 1};  // src: GUESS (medium) visitor state
                SkyrimVM_InventoryFilter_SaveFormIDs(rec + 2, &visitor.p);
                SkyrimVM_InventoryFilter_SaveFormIDs(rec + 0xE, &visitor.p);
                if (visitor.ok) {
                    self->succeeded = 1;
                    return true;
                }
            }
        }
        self->succeeded = 0;
        return false;
    }
    if (!ok || BSStream_WriteUInt32(self->saveStream, 0)) {
        self->succeeded = 0;
        return false;
    }
    SaveStorageWrapper* out2 = (SaveStorageWrapper*)self->saveStream;  // src: GUESS (medium) stream for the final check
    self->succeeded = 1;
    if (BSStream_WriteUInt32(out2, 0)) {
        self->succeeded = 0;
        return false;
    }
    self->succeeded = 1;
    return true;
}
