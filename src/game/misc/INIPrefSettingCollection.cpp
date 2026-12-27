// INIPrefSettingCollection: the methods of the class, one per function of the original (docs/code-layout.md).
// Layout: types/INIPrefSettingCollection.h
#include "types/INIPrefSettingCollection.h"
#include "types/BSWin32SystemUtility.h"
#include "types/BSSystemUtility.h"
#include "types/INISettingCollection.h"
struct SettingCollection;
extern "C" void* SettingCollectionList_Setting_dtor(SettingCollection*);  // 14019afb0
extern "C" void operator_delete_sized(void* block, unsigned long long size);  // 1415a743c
extern "C" BSWin32SystemUtility* BSWin32SystemUtility_func(void*);  // 141598ef0
extern "C" bool BSSystemUtility_CallVirtualSlot8(void*);  // 1415993d0
extern "C" void* BSWin32GamerProfile_GetSingleton();  // 140cfac80
extern "C" long long sub_140d02b10(void*);
namespace {
struct Node {
    void* item;
    Node* next;
};
}
extern "C" __declspec(thread) unsigned core1_tlsAllocTag;
namespace {
struct TagScope {
    unsigned old;
    __forceinline TagScope(unsigned v) {
        old = core1_tlsAllocTag;
        core1_tlsAllocTag = v;
    }
    __forceinline ~TagScope() { core1_tlsAllocTag = old; }
};
struct Node_140cede70 {
    void* item;
    Node_140cede70* next;
};
}

// sub_14019ed70  name: INIPrefSettingCollection::~INIPrefSettingCollection  // src: COMMONLIB (vtable slot 0x0: ~INIPrefSettingCollection() override)
// sub_14019ed70: calls sub_14019afb0(this); if (flag & 1) sub_1415a743c(this, 0x128); returns this.
INIPrefSettingCollection* INIPrefSettingCollection::DeletingDtor(unsigned int flags /* src: GUESS (medium) */) {
    SKD_FN(14019ed70);
    SettingCollectionList_Setting_dtor(this);  // src: GUESS (low)
    // bit 0 of flags requests the deleting path (size 0x128)
    if (flags & 1)
        operator_delete_sized(this, 0x128);
    return this;  // src: GUESS (low)
}

// sub_140ceddf0  name: INIPrefSettingCollection::WriteAllSettings  // src: COMMONLIB (vtable slot 0x8: void WriteAllSettings() override)
// sub_140ceddf0 -- heap event handler: if the engine query says so, walk the intrusive list
// at +0x118 (node = {item, next}; list non-empty when +0x110 != 0) calling vfunc[3](this, item),
// then run the post-notification pair (sub_140cfac80 -> sub_140d02b10). Always returns true.
bool INIPrefSettingCollection::WriteAllSettings_140ceddf0() {
    SKD_FN(140ceddf0);
    BSSystemUtility* self = (BSSystemUtility*)this;
    if (BSSystemUtility_CallVirtualSlot8(BSWin32SystemUtility_func(self))) {
        if (self->unk060[22]) {
            Node* n = (Node*)&self->unk060[23];
            if (n) {
                do {
                    ((void (*)(void*, void*))(*(const INIPrefSettingCollection_vtbl**)self)->WriteSetting)(self, n->item);  // class: GUESS (confidence: medium) (read, not recorded)
                    n = n->next;
                } while (n);
            }
        }
        sub_140d02b10(BSWin32GamerProfile_GetSingleton());
    }
    return true;
}

// sub_140cede70  name: INIPrefSettingCollection::ReadAllSettings  // src: COMMONLIB (vtable slot 0x9: void ReadAllSettings() override)
// sub_140cede70 -- under alloc-tag 0x66 (module TLS +0x768), walk the intrusive list at +0x118
// (non-empty when +0x110 != 0) calling vfunc[4](this, item) for each non-null item; restore the
// tag, then tail-call vfunc[7](this).
void INIPrefSettingCollection::ReadAllSettings() {
    SKD_FN(140cede70);
    INIPrefSettingCollection* self = this;
    {
        TagScope tag(0x66);
        if (self->handle) {
            Node_140cede70* n = (Node_140cede70*)&self->settings;
            if (n) {
                do {
                    if (n->item) self->ReadSetting(n->item);
                    n = n->next;
                } while (n);
            }
        }
    }
    return (void)(((void* (*)(void*))(*(const INIPrefSettingCollection_vtbl**)self)->Unk_07)(self));  // class: GUESS (confidence: medium) (read, not recorded)
}
