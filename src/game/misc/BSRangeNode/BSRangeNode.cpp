// BSRangeNode: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BSRangeNode.h
#include "types/MemoryManager.h"
#include "types/BSRangeNode.h"
#include "types/NiBinaryStream.h"
#include "types/NiNode.h"
#include "types/NiStream.h"
#include "types/NiObject.h"
#include "types/BSNiNode.h"
#include "skd_ints.h"
#include <windows.h>
extern "C" MemoryManager DAT_14369a810;
extern "C" int DAT_14369ac98;
extern "C" char DAT_141a6be90[];
#include <stdint.h>
#include "global_names.h"  // global names
extern "C" void* MemoryManager_Allocate_size_align_aligned(MemoryManager* memoryManager, size_t size, unsigned align, bool aligned);  // 140cde250
extern "C" void BSNiNode_CopyMembers();  // 141005030
extern "C" char* crt_strstr_a97e6(const char* s, const char* needle);  // 1415a97e6
extern "C" __declspec(dllimport) int atoi(const char* s);
extern "C" char DAT_141b5ae48[];
extern "C" void BSNiNode_dtor_05370(void** a);  // 141005370
extern "C" void operator_delete_sized(void* block, unsigned int size);  // 1415a743c
struct MemoryManager;

// sub_140fdd3b0  name: BSRangeNode::CreateClone  // src: FO4_PDB (BSRangeNode::CreateClone, vttail_end sim 0.80)
// sub_140fdd3b0: lazily allocates a 0x130-byte BSRangeNode via the MM singleton, initialises it, copies two flag bytes from the source and calls sub_140fdd820.
void* BSRangeNode::CreateClone(NiCloningProcess* initArg /* src: GUESS (low) */) {
    SKD_FN(140fdd3b0);
    BSNiNode* allocated;  // this: GUESS (medium)
    BSRangeNode* nodeAddr;  // this: GUESS (medium)
    // one-time init of the MM singleton
    if (MemoryManager_Instance_uiinitFence != 2)
        MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
    allocated = (BSNiNode*)MemoryManager_Allocate_size_align_aligned(&MemoryManager_Instance_cbuffer, 0x130ull, 0u, false);
    nodeAddr = (BSRangeNode*)allocated;
    if (allocated) {
        allocated->Construct_141005040();
        *(char**)nodeAddr = BSRangeNode_vftable;
        *(unsigned int*)&nodeAddr->enabled = 0xFF000001u;
    } else {
        nodeAddr = 0;
    }
    ((void (*)(void*, void*, void*))BSNiNode_CopyMembers)(this, nodeAddr, initArg);
    // copy the two trailing flag bytes from the source node
    nodeAddr->min = this->min;
    nodeAddr->max = ((unsigned char*)this)[0x12B];
    nodeAddr->SetCurrent(((unsigned char*)this)[0x129]);
    return nodeAddr;
}

// sub_140fdd480  name: BSRangeNode::CopyMembers  // src: FO4_PDB (BSRangeNode::CopyMembers, loose hash (mnemonics + operand kinds), unique on both sides)
// sub_140fdd480: calls sub_141005030, copies flag bytes +0x12A/+0x12B from a1 to a2, tail-calls sub_140fdd820(a2, a1[0x129]).
unsigned char BSRangeNode::CopyMembers(BSRangeNode* node /* src: GUESS (medium) */, void* arCloneData /* name src: FO4_PDB */ /* src: GUESS (low) */) {
    SKD_FN(140fdd480);
    (void)arCloneData;
    ((void (*)(unsigned char*, char*, void*))BSNiNode_CopyMembers)((unsigned char*)this, (char*)node, arCloneData);
    node->min = this->min;
    node->max = this->max;
    return node->SetCurrent(this->current);
}

// sub_140fdd4d0  name: BSRangeNode::LoadBinary  // src: FO4_PDB (BSRangeNode::LoadBinary, vttail_end sim 0.79)
// sub_140fdd4d0: read two bytes from a2->stream into a1+0x12A/+0x12B, third read, then tail-call sub_140fdd820.
unsigned int BSRangeNode::LoadBinary_140fdd4d0(NiStream* stream /* src: GUESS (high) */) {
    SKD_FN(140fdd4d0);
    unsigned char cval /* name src: FO4_PDB */;  // name was: readByte (GUESS medium)
    int readCount;  // src: GUESS (medium)
    this->NiNode::LoadBinary(stream);
    NiBinaryStream* binStream = stream->iStr;  // src: GUESS (low)
    readCount = 1;
    int bytesRead = ((int (*)(void*, unsigned char*, int, int*, int))binStream->_readFn)(binStream, &cval, 1, &readCount, 1);  // src: GUESS (low)
    readCount = 1;
    *(int*)&binStream->_absoluteCurrentPos += bytesRead;
    this->min = cval;
    NiBinaryStream* binStream2 = stream->iStr;  // src: GUESS (low)
    int bytesRead2 = ((int (*)(void*, unsigned char*, int, int*, int))binStream2->_readFn)(binStream2, &cval, 1, &readCount, 1);  // src: GUESS (low)
    readCount = 1;
    *(int*)&binStream2->_absoluteCurrentPos += bytesRead2;
    this->max = cval;
    NiBinaryStream* binStream3 = stream->iStr;  // src: GUESS (low)
    *(int*)&binStream3->_absoluteCurrentPos += ((int (*)(void*, unsigned char*, int, int*, int))binStream3->_readFn)(binStream3, &cval, 1, &readCount, 1);
    return (unsigned int)(unsigned char)(this->SetCurrent(cval));
}

// sub_140fdd5d0  name: BSRangeNode::RegisterStreamables  // src: FO4_PDB (BSRangeNode::RegisterStreamables, Diaphora best match (Equal assembly, ratio 1.000), agrees with candidate rank 1)
// Forwards (self, stream) to sub_140ee1650 and returns its result normalised to bool.
bool BSRangeNode::RegisterStreamables(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fdd5d0);
    return this->NiNode::RegisterStreamables(stream) != 0;
}

// sub_140fdd5f0  name: BSRangeNode::SaveBinary  // src: FO4_PDB (BSRangeNode::SaveBinary, grow rv6 G3 (name deferred to rv8: file was claimed by another lane))
// Calls sub_140ee16e0, then three virtual stream calls (flags at self+0x12a/0x12b/0x129), accumulating counts into +8.
void BSRangeNode::SaveBinary(NiStream* stream /* src: GUESS (medium) */) {
    SKD_FN(140fdd5f0);
    NiStream* streamBytes = stream;  // src: GUESS (low)
    char flagByte;  // src: GUESS (medium)
    int count;  // src: GUESS (medium)
    int written;  // src: GUESS (medium)
    this->NiNode::SaveBinary(stream);

    NiBinaryStream* counter = streamBytes->oStr;  // src: GUESS (medium)
    flagByte = ((char*)this)[0x12a];
    count = 1;
    written = (((int (*)(void*, char*, int, int*, int))counter->_writeFn))(counter, &flagByte, 1, &count, 1);
    count = 1;
    *(int*)&counter->_absoluteCurrentPos += written;

    counter = streamBytes->oStr;
    flagByte = ((char*)this)[0x12b];
    written = (((int (*)(void*, char*, int, int*, int))counter->_writeFn))(counter, &flagByte, 1, &count, 1);
    count = 1;
    *(int*)&counter->_absoluteCurrentPos += written;

    counter = streamBytes->oStr;
    flagByte = ((char*)this)[0x129];
    written = (((int (*)(void*, char*, int, int*, int))counter->_writeFn))(counter, &flagByte, 1, &count, 1);
    *(int*)&counter->_absoluteCurrentPos += written;
    return;  // src: GUESS (low)
}

// sub_140fdd6e0  name: BSRangeNode::IsEqual  // src: FO4_PDB (BSRangeNode::IsEqual, vttail_end sim 1.00)
// sub_140fdd6e0: gate on sub_140ee17b0, then compare bytes at +0x12a, +0x12b, +0x129
char BSRangeNode::IsEqual_140fdd6e0(NiObject* rhs /* src: GUESS (medium) */) {
    SKD_FN(140fdd6e0);
    if (this->NiNode::IsEqual(rhs)) {
        return ((char*)this)[0x12a] == ((char*)rhs)[0x12a] && ((char*)this)[0x12b] == ((char*)rhs)[0x12b] && ((char*)this)[0x129] == ((char*)rhs)[0x129];  // src: GUESS (low)
    }
    return 0;
}

// sub_140fdd7e0  name: BSRangeNode::BSRangeNode  // src: FO4_PDB (BSRangeNode::BSRangeNode, Diaphora partial match (Nodes, edges, complexity and mnemonics with small differences, ratio 0.827), agrees with candidate rank 1)
BSRangeNode* BSRangeNode::Construct() {
    SKD_FN(140fdd7e0);
    this->Construct_141005040();
    // +0x128 is _pad_128 in the header; written as a dword here
    *(unsigned int*)&this->enabled = 0xFF000001;
    (*(void**)this) = BSRangeNode_vftable;
    return this;
}

// sub_140fdd8c0  name: BSRangeNode::ParseNameForRanges  // src: FO4_PDB (BSRangeNode::ParseNameForRanges, Diaphora partial match (Same nodes, edges, loops and strongly connected components, ratio 0.903), agrees with candidate rank 1)
// Parses trailing "[lo]-[hi]" numeric range from self->name; stores min/max bytes at +0x12A/+0x12B.
unsigned long long BSRangeNode::ParseNameRange() {
    SKD_FN(140fdd8c0);
    char* name = this->name.data;
    u64 len = ~0ULL;  // src: GUESS (high) string length via wraparound scan
    do
        ++len;
    while (name[len]);
    unsigned int i;  // src: GUESS (medium) distance back from end of string
    for (i = 1;; ++i) {
        char ch = name[(unsigned int)len - i];  // src: GUESS (medium) character scanned backwards
        if ((unsigned char)(ch - 0x30) > 9 && ch != 0x2D)
            break;
        if (i > (unsigned int)len)
            break;
    }
    int lo = 0;  // src: GUESS (medium) range minimum
    int hi = 0xFF;  // src: GUESS (medium) range maximum, default 0xFF
    const char* rangeStart = name + ((unsigned int)len - i + 1);  // src: GUESS (medium) start of trailing range text
    char* dash = crt_strstr_a97e6(rangeStart, str_Dash);  // src: GUESS (medium) pointer to separator
    const char* sepPtr = dash;  // src: GUESS (medium) separator pointer copy
    int parsed;  // src: GUESS (low) value parsed by atoi
    if (!dash) {
        if (!*rangeStart)
            goto LABEL_16;
        parsed = atoi(rangeStart);
        lo = parsed;
        goto LABEL_15;
    }
    if (dash != rangeStart)
        lo = atoi(rangeStart);
    if (sepPtr[1]) {
        parsed = atoi(sepPtr + 1);
    LABEL_15:
        hi = parsed;
    }
LABEL_16:
    char maxVal = hi;  // src: GUESS (medium) larger of the two bounds
    unsigned char minVal = hi;  // src: GUESS (medium) smaller of the two bounds
    if (lo < hi)
        minVal = lo;
    if (lo > hi)
        maxVal = lo;
    this->min = minVal;
    this->max = maxVal;
    return minVal;  // src: GUESS (low)
}

// sub_140fdd9c0  name: BSRangeNode::`scalar deleting destructor'  // src: LE_MAP (??_GBSRangeNode@@UAEPAXI@Z, matched by vtable slot 0x0 of BSRangeNode; was: BSRangeNode::~BSRangeNode (src: FNV_XBOX_PDB))
// sub_140fdd9c0: scalar deleting destructor (dtor; if (flags&1) free(this, 0x130); return this)
BSRangeNode* BSRangeNode::DeletingDtor(unsigned int deleteFlags /* src: GUESS (high) */) {
    SKD_FN(140fdd9c0);
    BSNiNode_dtor_05370((void**)this);
    if (deleteFlags & 1)
        operator_delete_sized(this, 0x130u);
    return this;
}

// sub_140fdd750  name: BSRangeNode::CreateObject  // src: FO4_PDB (BSRangeNode::CreateObject, grow rv6 G3)
// Allocates a 0x130-byte BSRangeNode via the MM singleton, initialises it, and returns it (or null).
// static
BSRangeNode* BSRangeNode::CreateObject() {
    SKD_FN(140fdd750);
    try {
        if (MemoryManager_Instance_uiinitFence != 2)
            MemoryManager_Instance_cbuffer.OneTimeInit(&MemoryManager_Instance_uiinitFence);
        BSRangeNode* node = (BSRangeNode*)((void* (*)(MemoryManager* memoryManager, unsigned long long size, unsigned int align, bool aligned))MemoryManager_Allocate_size_align_aligned)(&MemoryManager_Instance_cbuffer, 0x130, 0, 0);  // src: GUESS (medium)
        if (!node)
            return nullptr;
        node->Construct_141005040();  // src: GUESS (low)
        *(void**)node = BSRangeNode_vftable;  // vtable pointer at offset 0
        ((unsigned*)node)[0x4A] = 0xFF000001;  // offset 0x128, flags word in the pad region
        return node;  // src: GUESS (low)
    } catch (...) {
        throw;
    }
}
