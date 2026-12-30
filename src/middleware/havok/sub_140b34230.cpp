// name: hkVersionUtil::renameMember  // src: LE_MAP (?renameMember@hkVersionUtil@@YAXAAUhkVariant@@PBD01@Z, Diaphora SE-LE pick (sharded run), its LE name = the FO4 name (exact key); FO4 side agrees: Diaphora SE-FO4 run 2)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140b34230: compares two wrapped values via helper predicates; on success calls sub_140aa5f70 with derived args.
#include "types/hkVariant.h"
extern "C" void hkString_memCpy(char* a, char* b, char* c);  // 140aa5f70
extern "C" char* hkClassMemberAccessor_isOk(char* a, char* b);  // 140ab01b0
extern "C" unsigned long long hkClassMemberAccessor_getClassMember(char* a);  // 140ab01d0
extern "C" unsigned long long hkClassMemberAccessor_asRaw(char* a);  // 140ab01e0
extern "C" int hkClassMember_getSizeInBytes(char* p1);  // 140ab0ae0
extern "C" void hkClassMemberAccessor_ctor_b0160(char* out, void* a, void* b);  // 140ab0160

struct Opaque_140b34230_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140b34230_a4;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140b34230(hkVariant* oldObj /* src: FO4_PDB */ /* name src: FO4_PDB */, Opaque_140b34230_a2* oldName /* name src: FO4_PDB */, hkVariant* newObj /* src: FO4_PDB */ /* name src: FO4_PDB */, Opaque_140b34230_a4* newName /* name src: FO4_PDB */) {
    unsigned long long oldMember[4];
    unsigned long long newMember[2];
    bool isValid;
    hkClassMemberAccessor_ctor_b0160((char*)oldMember, oldObj, oldName);
    hkClassMemberAccessor_ctor_b0160((char*)newMember, newObj, newName);
    char* result = hkClassMemberAccessor_isOk((char*)oldMember, (char*)&isValid);
    if (*result) {
        result = hkClassMemberAccessor_isOk((char*)newMember, (char*)&isValid);
        if (*result) {
            unsigned long long v7 = hkClassMemberAccessor_getClassMember((char*)newMember);
            unsigned int sizeBytes = hkClassMember_getSizeInBytes((char*)v7);
            char* srcRaw = (char*)hkClassMemberAccessor_asRaw((char*)oldMember);
            char* dstRaw = (char*)hkClassMemberAccessor_asRaw((char*)newMember);
            hkString_memCpy(dstRaw, srcRaw, (char*)(unsigned long long)sizeBytes);
            return result;
        }
    }
    return result;
}
