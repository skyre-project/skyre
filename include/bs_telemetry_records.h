// bs_telemetry_records.h -- strings of the game inside records that lie in std::vectors, for the functions that copy such records.
// Names src: GUESS (confidence: medium) (what the code does)
#pragma once

struct BSStringField {        // BSString
    char* text;               // 00
    unsigned short length;    // 08
    unsigned short capacity;  // 0A
    unsigned pad0C;           // 0C
};

extern "C" bool BSString_Set_0d710(BSStringField* self, const char* text, unsigned reserve);  // 14010d710: BSString::Set
extern "C" const char DAT_141b58020[];                                                    // ""

// The copy constructor.
__forceinline void CopyConstruct(BSStringField* self, const BSStringField& other) {
    self->text = nullptr;
    self->length = 0;
    self->capacity = 0;
    BSString_Set_0d710(self, other.text ? other.text : DAT_141b58020, 0);
}
