// name: TESCondition::CheckValue  // src: FO4_PDB (TESCondition::CheckValue, confidence: medium; stands at the same place in 1 paired function; 3 neighbours of the same source file paired; size 0.91; callees same 0, other 0)
// sub_1404a6eb0: float comparison selected by operator code (0 ==, 1 !=, 2 >, 3 >=, 4 <, 5 <=, else true).
// Unordered (NaN) operands follow the comiss flag behaviour of the retail branches where expressible.
extern "C" char sub_1404a6eb0(int op, float a, float b) {
    switch (op) {
    case 0: return !(a != b);
    case 1: return a != b;
    case 2: return a > b;
    case 3: return a >= b;
    case 4: return !(a >= b);
    case 5: return !(a > b);
    default: return 1;
    }
}
