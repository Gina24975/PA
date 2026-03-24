ALGORITM Deschide_Papusa(marime)

DACĂ marime == 1 ATUNCI
    SCRIE "Am ajuns la ultima păpușă! Am găsit BOMBOANA!"
    SFÂRȘIT_ALGORITM


ALTFEL
    SCRIE "Deschid păpușa de mărime ", marime, " și caut în interior..."

    // Calculăm mărimea următoarei păpuși
    marime_noua = marime - 1

    // Chemăm din nou algoritmul pentru păpușa mai mică
    APEL Deschide_Papusa(marime_noua)

SFÂRȘIT_DACĂ

SFÂRȘIT_ALGORITM