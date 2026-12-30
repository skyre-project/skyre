// BSResourceFaceGenBinaryFile: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSResourceFaceGenBinaryFile.h
#include "polymorphic_object.h"
#include "types/FutBinaryFileC.h"
#include "types/BSResourceFaceGenBinaryFile.h"
#include <intrin.h>
#include "types/NiBinaryStream.h"
#include <windows.h>
#include "types/BSResourceNiBinaryStream.h"
#include "global_names.h"  // global names

namespace {
// Struct_140427550_obj: a record only this function uses, as far as it is known; src: SHAPE (class not known)
struct Struct_140427550_obj {
    void* unk00;  // 00
    unsigned char _pad_8[0x8];
    int refCount;  // 10  src: GUESS (low)
    unsigned char _pad_14[0x4];
};
static_assert(sizeof(Struct_140427550_obj) == 0x18, "Struct_140427550_obj layout");
}
// Opaque_14159f770_unusedA4: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159f770_unusedA4;
// Opaque_14159f770_unusedA3: an object the code only passes on; src: SHAPE (class not known)
struct Opaque_14159f770_unusedA3;
extern "C" void FutBinaryFileC_ctor(FutBinaryFileC*, void*);  // 14159fbf0
extern "C" char vtbl_1418bdef8[];
// sub_140427550: look up via sub_140eceac0/sub_1404271e0, then CAS-release the result object (deleting dtor at zero refcount).
struct RCObj;
extern "C" unsigned BSResource_OpenFileAtLocation(void* loc, RCObj** pout, bool flag, void* extra /* src: GUESS (low) (always passed 0) */);  // 140eceac0
typedef unsigned long long u64;
extern "C" u64* std_string_ctor_0cbc0(u64* self, u64* other);  // 14010cbc0
extern "C" void futSetLastError(int code, char** s, Opaque_14159f770_unusedA3* a3, Opaque_14159f770_unusedA4* a4);
#define VT(obj, off) ((*(void***)(obj))[(off) / 8])
extern "C" void FutBinaryFileC_dtor(FutBinaryFileC* self);  // 140427820
extern "C" char DAT_1418bdef8[];
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c

// sub_1404271b0  name: BSResourceFaceGenBinaryFile::BSResourceFaceGenBinaryFile  // src: FO4_PDB (BSResourceFaceGenBinaryFile::BSResourceFaceGenBinaryFile, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.912), agrees with candidate rank 1)
// sub_1404271b0 -- constructor: base init, clear +0x50, install vtable
BSResourceFaceGenBinaryFile* BSResourceFaceGenBinaryFile::Construct(void* aFileType /* name src: FO4_PDB */) {
    SKD_FN(1404271b0);
    FutBinaryFileC_ctor((FutBinaryFileC*)this, aFileType);
    this->stream = nullptr;  // unk50 cleared as a 64-bit value
    (*(void**)this) = vtbl_1418bdef8;
    return this;
}

// sub_140427550  name: BSResourceFaceGenBinaryFile::openForRead  // src: LE_MAP (?openForRead@BSResourceFaceGenBinaryFile@@UAE_NABV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z, matched by vtable slot 0x1 of BSResourceFaceGenBinaryFile)
unsigned int BSResourceFaceGenBinaryFile::openForRead(unsigned long long* key /* src: GUESS (medium) (string-like struct, size at [3], data at [0]) */) {
    SKD_FN(140427550);
    unsigned char lookupFailed = 0;  // src: GUESS (medium) (holds sub_1404271e0 result)
    RCObj* pstream /* name src: FO4_PDB */ = 0;  // name was: refObj (GUESS medium) (object out-param of both lookups)
    void* keyData = key;  // src: GUESS (medium) (inline buffer or heap pointer)
    if (key[3] >= 0x10ull)
        keyData = (void*)*key;
    if (!BSResource_OpenFileAtLocation(keyData, &pstream, false, 0))
        lookupFailed = this->openForRead(key, (Struct_1404271e0*)&pstream);
    Struct_140427550_obj* obj = (Struct_140427550_obj*)pstream;  // src: GUESS (medium) (refcounted object, refcount at +0x10)
    if (obj) {
        int refCount = obj->refCount;  // src: GUESS (medium) (current refcount)
        int expected;  // src: GUESS (medium) (value seen before CAS)
        int newCount;  // src: GUESS (medium) (refcount after decrement)
        do {
            expected = refCount;
            newCount = refCount - 0x1000;
            refCount = _InterlockedCompareExchange((volatile long*)&obj->refCount, refCount - 0x1000, refCount);
        } while (refCount != expected);
        if (((unsigned)newCount & 0xFFFFF000u) == 0)
            ((PolymorphicObject*)obj)->DeletingDtor(1);
    }
    return (unsigned int)(unsigned char)(lookupFailed);
}

// sub_140427600  name: BSResourceFaceGenBinaryFile::read  // src: LE_MAP (?read@BSResourceFaceGenBinaryFile@@UAE_NPAXII@Z, matched by vtable slot 0x8 of BSResourceFaceGenBinaryFile)
// Calls obj->vfn+0x10(obj, data, a4*a3, &count, 1), adds result to obj+8, returns whether all elements were consumed.
bool BSResourceFaceGenBinaryFile::read(void* buffer /* src: GUESS (medium) */, int elemSize /* src: GUESS (medium) */, int elemCount /* src: GUESS (medium) */) {
    SKD_FN(140427600);
    BSResourceNiBinaryStream* stream = this->stream;  // src: GUESS (medium)
    if (!stream)
        return false;
    int granularity = elemSize;  // src: GUESS (low)
    unsigned int totalBytes = elemCount * elemSize;  // src: GUESS (medium)
    if (((elemSize - 1) & ~3) != 0 || elemSize == 3) {
        // Sizes outside 1..4 (and 3) are read in 1- or 4-byte units.
        int unit = (elemSize & 3) != 0 ? 1 : 4;  // src: GUESS (low)
        granularity = unit;
    }
    int bytesRead = ((int (*)(char*, void*, unsigned int, int*, int))(stream->_readFn))((char*)stream, buffer, totalBytes, &granularity, 1);  // src: GUESS (medium)
    stream->_absoluteCurrentPos += bytesRead;  // advance stream position by bytes read
    return totalBytes == (unsigned int)bytesRead;  // src: GUESS (low)
}

// sub_140427680  name: BSResourceFaceGenBinaryFile::readHeader  // src: LE_MAP (?readHeader@BSResourceFaceGenBinaryFile@@UAE_NPAXII@Z, matched by vtable slot 0x6 of BSResourceFaceGenBinaryFile)
// sub_140427680: guarded vtable dispatch (+0x40 with itemCount*itemSize); on failure, query sub_14010cbc0 + sub_14159f770 and call vtbl+0x50.
char BSResourceFaceGenBinaryFile::readHeader(unsigned long long readPosition /* src: GUESS (medium) */, int itemCount /* src: GUESS (medium) */, int itemSize /* src: GUESS (medium) */) {
    SKD_FN(140427680);
    // unk50 is the run-time stream; a null stream means nothing to dispatch on
    if (!this->stream)
        return 0;
    char ok /* src: GUESS (low) */ = ((char (*)(BSResourceFaceGenBinaryFile*, u64, int, unsigned int))(*(const BSResourceFaceGenBinaryFile_vtbl**)(this))->read)(
        this, readPosition, 1, itemCount * itemSize);
    if (!ok) {
        u64 buf[5];  // src: GUESS (low) scratch out-buffer for sub_14010cbc0
        u64* msg /* src: GUESS (low) */ = std_string_ctor_0cbc0(buf, (u64*)this + 1);
        ((void (*)(int, u64*))futSetLastError)(1, msg);
        this->close();
    }
    return ok;  // src: GUESS (low)
}

// sub_1404276f0  name: BSResourceFaceGenBinaryFile::seek  // src: LE_MAP (?seek@BSResourceFaceGenBinaryFile@@UAE_NJ@Z, matched by vtable slot 0x9 of BSResourceFaceGenBinaryFile)
// sub_1404276f0: if (this->+0x50) { call its vfunc[2]; return true; } return false;
char BSResourceFaceGenBinaryFile::seek(int offset) {
    SKD_FN(1404276f0);
    BSResourceNiBinaryStream* stream = this->stream;  // src: GUESS (low)
    if (!stream)
        return 0;
    ((void (*)(void*, int))(*(const BSResourceNiBinaryStream_vtbl**)(stream))->seek)(stream, offset);
    return 1;
}

// sub_140427720  name: BSResourceFaceGenBinaryFile::close  // src: LE_MAP (?close@BSResourceFaceGenBinaryFile@@UAEXXZ, matched by vtable slot 0xa of BSResourceFaceGenBinaryFile)
// sub_140427720 -- delete the owned object at +0x50 (deleting dtor, vtbl slot 0) and null it
void BSResourceFaceGenBinaryFile::CloseStream() {
    SKD_FN(140427720);
    BSResourceNiBinaryStream* stream = this->stream;  // src: GUESS (medium)
    if (stream != 0) ((PolymorphicObject*)stream)->DeletingDtor(1);
    this->stream = 0;
}

// sub_1404277e0  name: BSResourceFaceGenBinaryFile::~BSResourceFaceGenBinaryFile  // src: FO4_PDB (BSResourceFaceGenBinaryFile::~BSResourceFaceGenBinaryFile, exact hash of the masked bytes, unique on both sides)
// sub_1404277e0: BSResourceFaceGenBinaryFile dtor -- set vptr, release +0x50 member, tail-call base dtor.
void BSResourceFaceGenBinaryFile::Destruct() {
    SKD_FN(1404277e0);
    (*(void**)this) = BSResourceFaceGenBinaryFile_vftable;
    BSResourceNiBinaryStream* stream = this->stream;  // src: GUESS (medium) member released below
    if (stream)
        ((void (*)(void*, int))(*(const BSResourceNiBinaryStream_vtbl**)(stream))->__vecDelDtor)(stream, 1);
    this->stream = 0;
    FutBinaryFileC_dtor((FutBinaryFileC*)this);
}

// sub_1404278f0  name: BSResourceFaceGenBinaryFile::`scalar deleting destructor'  // src: LE_MAP (??_GBSResourceFaceGenBinaryFile@@UAEPAXI@Z, matched by vtable slot 0x0 of BSResourceFaceGenBinaryFile)
// sub_1404278f0: BSResourceFaceGenBinaryFile scalar deleting destructor (releases +0x50 member, base dtor, optional free of 0x58 bytes)
BSResourceFaceGenBinaryFile* BSResourceFaceGenBinaryFile::DeletingDtor(unsigned int freeMemory /* src: GUESS (medium) */) {
    SKD_FN(1404278f0);
    (*(void**)this) = BSResourceFaceGenBinaryFile_vftable;
    BSResourceNiBinaryStream* stream = this->stream;
    // stream's first slot is its release/free method
    if (stream)
        ((PolymorphicObject*)stream)->DeletingDtor(1);
    this->stream = 0;
    FutBinaryFileC_dtor((FutBinaryFileC*)this);
    if ((freeMemory & 1) != 0)
        operator_delete_sized(this, 0x58);
    return this;
}

// sub_140427750  name: BSResourceFaceGenBinaryFile::valid  // src: LE_MAP (by vtable slot, confidence: high: slot 0xb of FutBinaryFileC; the LE vtable of the class has the same number of slots and this function there)
bool BSResourceFaceGenBinaryFile::valid_140427750() {
    SKD_FN(140427750);
    return this->stream != nullptr;
}
