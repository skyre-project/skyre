// name: BSPlatform::ModDetails::Event::Event  // src: GUESS (confidence: low) (sub_1412f1c60 makes the events of a mod's record with it)
// Makes the game's record of one event of a mod from what the server says.
#include "bs_mod_records.h"

extern "C" int sub_141286ac0(const char* platform);  // the kind of an event for a platform

extern "C" ModEvent* sub_141380a20(ModEvent* self, const ServerEvent* event) {
    self->id = event->id;
    const ServerPlatform* const platform = event->hasPlatform ? &event->platform : nullptr;
    self->kind = sub_141286ac0(platform->name.Get());
    self->unk10 = event->unk008;
    self->unk18 = event->unk010;
    self->unk20 = event->unk018;
    Construct(&self->text, event->text.Get());
    sub_1412869a0(&self->time, &event->time);
    SetEmpty(&self->names);
    self->unk68 = event->unk110;
    self->unk70 = event->unk118;
    AddNames(&self->names, &event->names);
    return self;
}
