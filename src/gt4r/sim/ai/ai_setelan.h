#pragma once
// Setelan logika AI. Ubah angkanya, commit, lalu build ulang.
namespace gt4r::sim::ai::setelan {
// Level SANTAI
inline constexpr float kSantaiGas = 0.85f;      // 1.0 = gas penuh
// Level AGRESIF
inline constexpr float kAgresifTikung = 1.06f;  // kecepatan di tikungan
inline constexpr float kAgresifRem = 1.10f;     // di atas 1 = ngerem lebih telat
// AI kasih jalan saat dikedip
inline constexpr float kMinggirGas = 0.35f;     // sisa gas AI yang dikedip
inline constexpr float kJarakDikedip = 35.0f;   // meter di depan pemain
inline constexpr float kMinggirSetir = 0.035f;  // radian; makin besar makin banting
// AI ngedip pemain yang ada di depannya
inline constexpr bool kAiBolehKedip = true;
inline constexpr float kJarakAiKedip = 12.0f;   // meter
} // namespace gt4r::sim::ai::setelan
