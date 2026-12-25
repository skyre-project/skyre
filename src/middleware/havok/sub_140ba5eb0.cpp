// name: hkpDisableEntityCollisionFilter::entityRemovedCallback  // src: LE_MAP (?entityRemovedCallback@hkpDisableEntityCollisionFilter@@UAEXPAVhkpEntity@@@Z, matched by vtable slot 0x2 of hkpDisableEntityCollisionFilter (+0x48))
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140ba5eb0: if key != 0, call sub_140ba5e40(a1-0x48, buf, key), then sub_140b4aca0(key, (a1-0x48)!=0 ? a1 : 0).
extern "C" void hkpDisableEntityCollisionFilter_removeEntityFromFilter(void* self, char* out, char* key);  // 140ba5e40
extern "C" void hkpEntity_removeEntityListener(char* s, void* key);  // 140b4aca0

extern "C" void sub_140ba5eb0(void* self, char* entity) {
    if (entity) {
        char* filter = (char*)self - 0x48;
        char buf[8];
        hkpDisableEntityCollisionFilter_removeEntityFromFilter(filter, buf, entity);
        void* curSelf = 0;
        if (filter)
            curSelf = self;
        hkpEntity_removeEntityListener(entity, curSelf);
    }
}
