// name: hkClass::updateMetadataInplace  // src: HAVOK_SDK (identical code 1.000, 4 matched callees agree; the same declaration in the 2010.2.0-r1 x86 libraries; declared static void hkClass::updateMetadataInplace(hkClass *,hkPointerMap<hkClass const *,int,hkContainerHeapAllocator> &,int))
// Brings the description of a class that was loaded from an old file into the form the code expects.
struct hkClass;

using ConvertMember = void (*)(void* member);

extern "C" void updateClassVersion1Inplace(hkClass* classDescription, void* done);  // 140c01580: updateClassVersion1Inplace
extern "C" void updateConstraintInstance300(hkClass* classDescription, void* done);  // 140c016d0
extern "C" void ConvertMembersOnce(hkClass* classDescription, void* done, int doneFlag, ConvertMember convert);  // 140c01760: for the members of the class and its parents
extern "C" void hkClass_updateMemberVersion3(void* member);  // 140c01500
extern "C" void hkClass_updateMemberVersion4(void* member);  // 140c01520

extern "C" void sub_140c01480(hkClass* classDescription, void* done, int classVersion) {
    constexpr int kConvertedFrom3 = 2;
    constexpr int kConvertedFrom4 = 8;
    if (classVersion == 1) {
        updateClassVersion1Inplace(classDescription, done);
        updateConstraintInstance300(classDescription, done);
    }
    if (classVersion < 4) ConvertMembersOnce(classDescription, done, kConvertedFrom3, hkClass_updateMemberVersion3);
    if (classVersion < 5) ConvertMembersOnce(classDescription, done, kConvertedFrom4, hkClass_updateMemberVersion4);
}
