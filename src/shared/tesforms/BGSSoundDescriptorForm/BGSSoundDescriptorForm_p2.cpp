// BGSSoundDescriptorForm: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/BGSSoundDescriptorForm.h
// Part 2: methods whose helper headers / declarations cannot share a translation unit with BGSSoundDescriptorForm.cpp.
#include "types/Struct_14032a3e0.h"
#include "types/BGSSoundDescriptor.h"
#include "types/TESForm.h"
#include "types/BGSSoundDescriptorForm.h"
#include "global_names.h"  // global names
namespace {
// Struct_14032a1c0_node: a record only this function uses; fields as it accesses them (unk<offset>), size is the known prefix
struct Struct_14032a1c0_node {
    unsigned int typeKey;  // 00  src: GUESS (medium)
    unsigned char _pad_4[0x4];
    void* notifyTarget;                        // 08  src: GUESS (low)
    void* next;                        // 10  src: GUESS (medium)
};
static_assert(sizeof(Struct_14032a1c0_node) == 0x18, "Struct_14032a1c0_node layout");
}
extern "C" char DAT_141835378[];
extern "C" char DAT_141835560[];
extern "C" char DAT_141835358[];
extern "C" Struct_14032a3e0* BSTSingletonImplicit_QInstance_2ac90(void);  // 14032ac90
extern "C" void BSCRC32_CRC_4Bytes(void* out, unsigned long long key);  // 140ce2570

// sub_14032a1c0  name: BGSSoundDescriptorForm::~BGSSoundDescriptorForm  // src: GUESS (confidence: medium) (vtable swap, then tail-call base dtor)
// Reconstructed: BGSSoundDescriptorForm teardown (vtable swap, release, hash-table notify, tail-call base dtor)
void BGSSoundDescriptorForm::Destruct() {
    SKD_FN(14032a1c0);
    (*(void**)this) = BGSSoundDescriptorForm_vftable;
    (*(void**)((char*)(this) + 0x20)) = BGSSoundDescriptorForm_vftable_BSISoundDescriptor;
    BGSSoundDescriptor* descr = this->soundDescriptor;  // src: GUESS (medium)
    if (descr) {
        unsigned key = descr->GetType();  // src: GUESS (low)
        BGSSoundDescriptor* descrArg = this->soundDescriptor;  // src: GUESS (medium)
        Struct_14032a3e0* hashMap = BSTSingletonImplicit_QInstance_2ac90();  // src: GUESS (low)
        unsigned bucketHash;  // src: GUESS (low)
        BSCRC32_CRC_4Bytes(&bucketHash, key);
        char* buckets = (char*)hashMap->buckets;  // src: GUESS (low)
        if (buckets) {
            Struct_14032a1c0_node* node = (Struct_14032a1c0_node*)(buckets + 0x18ULL * ((unsigned long long)(hashMap->bucketCount - 1) & (unsigned long long)bucketHash));  // src: GUESS (low)
            for (bool done = node->next == 0; !done; done = ((char*)node == (char*)hashMap->endMarker)) {  // src: GUESS (low)
                if (node->typeKey == key) {
                    void* notifyTarget = node->notifyTarget;  // src: GUESS (low)
                    if (notifyTarget)
                        (*(void (**)(void*, void*))(*(char**)notifyTarget + 0x10))(notifyTarget, descrArg);
                    break;
                }
                node = (Struct_14032a1c0_node*)node->next;
            }
        }
        this->soundDescriptor = nullptr;
    }
    (*(void**)((char*)(this) + 0x20)) = BSISoundDescriptor_vftable;
    this->TESForm::Destruct();
}
