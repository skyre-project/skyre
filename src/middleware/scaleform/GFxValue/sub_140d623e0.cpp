// name: GFxSprite::GetTextSnapshot  // src: SCALEFORM_SDK (between matched neighbours of the same object 0.949; declared void GFxSprite::GetTextSnapshot(GFxStaticTextSnapshotData *)const)
// Collects the static texts among the sprite's children.
#include "types/GFxSprite.h"
#include "types/GFxStaticTextSnapshotData.h"

namespace {
constexpr unsigned kResourceTypeMask = 0xFF00;
constexpr unsigned kStaticText = 0x8200;

struct CharacterDef {  // GFxResource
    virtual void Destroy(int flags);
    virtual void* GetKey();
    virtual unsigned GetResourceTypeCode();  // 10
};
}  // namespace

extern "C" void GFxStaticTextSnapshotData_Add(GFxStaticTextSnapshotData* snapshot, void* character);  // 140e08350: GFxStaticTextSnapshotData::Add

extern "C" void sub_140d623e0(const GFxSprite* self, GFxStaticTextSnapshotData* snapshot) {
    const unsigned long long count = self->DisplayList_DisplayObjectArray_Size;
    for (unsigned long long i = 0; i < count; ++i) {
        char* child = ((char**)self->DisplayList_DisplayObjectArray)[i];
        if (!child)
            continue;
        CharacterDef* definition = (*(CharacterDef * (**)(void*))(*(char**)child + 0xB0))(child);  // GetCharacterDef
        if ((definition->GetResourceTypeCode() & kResourceTypeMask) == kStaticText)
            GFxStaticTextSnapshotData_Add(snapshot, child);
    }
}
