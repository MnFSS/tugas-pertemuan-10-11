typedef struct {
    double wavelength;
    double intensity;
} Peak;

void sort_peaks(Peak a[], int n)
{
    for (int i = 1; i < n; i++) {
        Peak key = a[i];
        int j = i - 1;
        while (j >= 0 && a[j].intensity < key.intensity) {
            a[j + 1] = a[j];
            j--;
        }
        a[j + 1] = key;
    }
}