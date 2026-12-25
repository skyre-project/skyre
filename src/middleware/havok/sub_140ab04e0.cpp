// name: hkClassMemberAccessor::object  // src: HAVOK_SDK (between matched neighbours of the same object 0.938; the same declaration in the 2010.2.0-r1 x86 libraries; declared hkClassAccessor hkClassMemberAccessor::object(void)const)
// locals: src: GUESS (confidence: medium) (named from their use)
extern "C" char* sub_140ab0590(char* a, char* b, char* c);
extern "C" unsigned long long hkClassMember_getStructClass(char* a);  // 140ab1030

// Forwards a1[1] through sub_140ab1030, then sub_140ab0590(a2, *a1, result); returns a2.
extern "C" char* sub_140ab04e0(char** self, char* accessorOut /* src: GUESS (medium) */) {
    char* structClass = (char*)hkClassMember_getStructClass(self[1]);
    sub_140ab0590(accessorOut, self[0], structClass);
    return accessorOut;
}
