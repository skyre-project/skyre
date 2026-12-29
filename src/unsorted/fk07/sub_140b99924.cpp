// name: hkpCharacterRigidBody::~hkpCharacterRigidBody`adjustor{16}'  // src: COMMONLIB (vtable slot 0x0: virtual ~hkpEntityListener())
// sub_140b99924: adjuster thunk (-0x10) to sub_140b99940
extern "C" void* hkpCharacterRigidBody_dtor_99940(void* a1, unsigned int a2, long long a3);  // 140b99940

extern "C" void* sub_140b99924(char* self, unsigned int flags, long long passThrough /* src: GUESS (medium) */) {
    return hkpCharacterRigidBody_dtor_99940(self - 0x10, flags, passThrough);
}
