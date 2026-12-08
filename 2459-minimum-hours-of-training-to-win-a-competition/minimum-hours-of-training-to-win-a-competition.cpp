
class Solution {
public:
    int minNumberOfHours(int initialEnergy, int initialExperience,
                         vector<int>& energy, vector<int>& experience) {

        int hours = 0;

        int totalEnergy = 0;
        for (int e : energy) {
            totalEnergy += e;
        }

        // Energy must be greater than total opponent energy
        if (initialEnergy <= totalEnergy) {
            hours += totalEnergy - initialEnergy + 1;
        }

        for (int i = 0; i < experience.size(); i++) {

            if (initialExperience <= experience[i]) {
                int needed = experience[i] - initialExperience + 1;
                hours += needed;
                initialExperience += needed;
            }

            initialExperience += experience[i];
        }

        return hours;
    }
};
