// name: hkaNURBS::ControlPoint::Cos  // src: FO4_PDB (order: hkaNURBS::Point::Cos; same size, bytes alike, no other candidate close, 2 direct neighbours paired; FO4 size 85, here 85)
// locals: src: GUESS (confidence: medium) (named from their use)
// sub_140cb2440: returns sub_140cb2380(a1,a2) / (sub_140cb20b0(a1) * sub_140cb20b0(a2))
extern "C" float hkaNURBS_ControlPoint_Dot(void* a1, void* a2);  // 140cb2380
extern "C" float hkaNURBS_ControlPoint_length(void* a1);  // 140cb20b0

struct Opaque_140cb2440_a1;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
struct Opaque_140cb2440_a2;  // src: SHAPE (opaque placeholder: the pointer is only passed on)
extern "C" float sub_140cb2440(Opaque_140cb2440_a1* object /* src: GUESS (low) */, Opaque_140cb2440_a2* other /* src: GUESS (low) */) {
    float dotProduct = hkaNURBS_ControlPoint_Dot(object, other);
    float ownLength = hkaNURBS_ControlPoint_length(object);
    return dotProduct / (ownLength * hkaNURBS_ControlPoint_length(other));
}
